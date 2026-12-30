#include "Decode_M.h"
#include "stdio.h"
#include "string.h"

void lzss_init_state(LZSSDecodeState *state) {
    memset(state->text_buf, 0x20, sizeof(state->text_buf));

    state->r = N - F;
    state->flags = 0;
    state->input_buffer_len = 0;
    state->phase = 0;
}

int lzss_decode_segment(LZSSDecodeState *state, const uint8 *input, uint32 input_size,
                        uint8 *output, uint32 output_max_size,
                        uint32 *output_length, uint32 *input_processed) {
    int input_idx = 0;

        *output_length = 0;
        *input_processed = 0;

    /* continue processing from previous state */
    if (state->phase == 1) {
        int i = state->pending_i;
        int j = state->pending_j;
        int k = state->pending_k;
        for (; k <= j; ++k) {
            if (*output_length >= output_max_size) {
                state->pending_k = k;
                *input_processed = input_idx;
                return 0;
            }
            uint8 c = state->text_buf[(i + k) & (N - 1)];
            output[(*output_length)++] = c;
            state->text_buf[state->r++] = c;
            state->r &= (N - 1);
        }
        state->phase = 0;
    }

    /* process input data */
    while (input_idx < input_size && *output_length < output_max_size) {
        if (((state->flags >>= 1) & 0x100) == 0) {
            if (input_idx >= input_size) {
                *input_processed = input_idx;
                return 0;
            }
            state->flags = input[input_idx++] | 0xFF00;
        }

        if (state->flags & 1) {
            if (input_idx >= input_size) {
                *input_processed = input_idx;
                return 0;
            }
            uint8 c = input[input_idx++];
            output[(*output_length)++] = c;
            state->text_buf[state->r++] = c;
            state->r &= (N - 1);
        } else {
            if (input_idx + 1 >= input_size) {
                state->input_buffer_len = input_size - input_idx;
                memcpy(state->input_buffer, input + input_idx, state->input_buffer_len);
                *input_processed = input_idx + state->input_buffer_len;
                return 0;
            }
            uint8 i_low = input[input_idx++];
            uint8 j_val = input[input_idx++];
            int i = i_low | ((j_val & 0xF0) << 4);
            int j = (j_val & 0x0F) + THRESHOLD;
            
            for (int k = 0; k <= j; ++k) {
                if (*output_length >= output_max_size) {
                    state->phase = 1;
                    state->pending_i = i;
                    state->pending_j = j;
                    state->pending_k = k;
                    *input_processed = input_idx;
                    return 0;
                }
                uint8 c = state->text_buf[(i + k) & (N - 1)];
                output[(*output_length)++] = c;
                state->text_buf[state->r++] = c;
                state->r &= (N - 1);
            }
        }
    }

    *input_processed = input_idx;
    return 0;
}
