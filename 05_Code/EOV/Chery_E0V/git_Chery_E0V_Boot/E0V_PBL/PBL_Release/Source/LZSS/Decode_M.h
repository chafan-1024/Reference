#ifndef DECODE_M_H
#define DECODE_M_H

#include "Platform_Types.h"

#define NULL ((void *)0)

#define N         4096    /* size of ring buffer */
#define F           18    /* upper limit for match_length */
#define THRESHOLD    2    /* encode string into position and length if match_length is greater than this */
#define NIL          N    /* index for root of binary search trees */

typedef struct {
   uint8 text_buf[N + F - 1];
   int r;
   uint32 flags;
   uint8 input_buffer[256];  /* Save unprocessed input data */
   int input_buffer_len;
   int phase;                /* Process phase: 0-normal, 1-matching */
   int pending_i;
   int pending_j;
   int pending_k;
} LZSSDecodeState;

void lzss_init_state(LZSSDecodeState *state);
int lzss_decode_segment(LZSSDecodeState *state, const uint8 *input, uint32 input_size, uint8 *output, uint32 output_max_size,
                        uint32 *output_length, uint32 *input_processed);

#endif