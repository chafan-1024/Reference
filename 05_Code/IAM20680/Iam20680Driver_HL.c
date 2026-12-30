/*
 * ________________________________________________________________________________________________________
 * Copyright (c) 2017 InvenSense Inc. All rights reserved.
 *
 * This software, related documentation and any modifications thereto (collectively 揝oftware�) is subject
 * to InvenSense and its licensors' intellectual property rights under U.S. and international copyright
 * and other intellectual property rights laws.
 *
 * InvenSense and its licensors retain all intellectual property and proprietary rights in and to the Software
 * and any use, reproduction, disclosure or distribution of the Software without an express license agreement
 * from InvenSense is strictly prohibited.
 *
 * EXCEPT AS OTHERWISE PROVIDED IN A LICENSE AGREEMENT BETWEEN THE PARTIES, THE SOFTWARE IS
 * PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED
 * TO THE WARRANTIES OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NON-INFRINGEMENT.
 * EXCEPT AS OTHERWISE PROVIDED IN A LICENSE AGREEMENT BETWEEN THE PARTIES, IN NO EVENT SHALL
 * INVENSENSE BE LIABLE FOR ANY DIRECT, SPECIAL, INDIRECT, INCIDENTAL, OR CONSEQUENTIAL DAMAGES, OR ANY
 * DAMAGES WHATSOEVER RESULTING FROM LOSS OF USE, DATA OR PROFITS, WHETHER IN AN ACTION OF CONTRACT,
 * NEGLIGENCE OR OTHER TORTIOUS ACTION, ARISING OUT OF OR IN CONNECTION WITH THE USE OR PERFORMANCE
 * OF THE SOFTWARE.
 * ________________________________________________________________________________________________________
 */

#include "Iam20680Defs.h"
#include "Iam20680ExtFunc.h"
#include "Iam20680Driver_HL.h"
#include "Iam20680Product.h"

#include "InvError.h"

#include "Spi.h"
#include "Spi_Cfg.h"
#include "IfxStm_reg.h"


int VwAXIS_initSuccess;
uint8_t VyAXIS_who_am_i;
uint8_t VyAXIS_MPUREG_PWR_MGMT_2 = 0;
uint8_t VaAXIS_AccelTempGyro[AXIS_RXTX_MAXBYTE];
inv_iam20680_t VsAXIS_device;
uint8_t VyAXIS_RegisterAll_test[53];
int16_t VyAXIS_AccelGyro_test[6] = {0};

// #pragma default_near_size 0
// #pragma section all "PARA_CAL_CORE0"
// #pragma protect

/* Set default full scale range */
const volatile IAM20680_ACCEL_CONFIG_FS_SEL_t KyAXIS_ACCEL_FS = IAM20680_ACCEL_CONFIG_FS_SEL_2g;
const volatile IAM20680_GYRO_CONFIG_FS_SEL_t KyAXIS_GYRO_FS = IAM20680_GYRO_CONFIG_FS_SEL_250dps;
/* Set default bandwidth */
const volatile IAM20680_ACCEL_CONFIG2_A_DLPF_CFG_t KyAXIS_ACCEL_DLPF = IAM20680_ACCEL_CONFIG2_A_DLPF_CFG_420; 
const volatile IAM20680_CONFIG_DLPF_CFG_t KyAXIS_DLPF = IAM20680_CONFIG_DLPF_CFG_176;
/* Set default averaging filter */
const volatile IAM20680_ACCEL_CONFIG2_DEC2_CFG_t KyAXIS_ACCEL_DEC2 = IAM20680_ACCEL_CONFIG2_DEC2_CFG_4x; 
const volatile IAM20680_LP_MODE_CFG_G_AVGCFG_t KyAXIS_LP_MODE = IAM20680_LP_MODE_CFG_G_AVGCFG_1x;
/* Initial sampling rate to 100Hz*/
const volatile uint8_t KyAXIS_SAMPLE_RATE = SAMPLE_RATE_DIVIDER;

// #pragma endprotect
// #pragma section all restore
// #pragma default_near_size restore

static void Delay_us(uint32_t cnt)
{
	uint32_t cnt_start = 0;
	uint32_t cnt_current = 0;
	uint32_t cnt_delay = 0;
	uint32_t cnt_diff = 0;

	cnt_start = MODULE_STM0.TIM0.U;
	cnt_delay = 100*cnt;

	while(cnt_diff <= cnt_delay)
	{
		cnt_current = MODULE_STM0.TIM0.U;
		if(cnt_current > cnt_start)
		{
			cnt_diff = cnt_current - cnt_start;
		}
		else
		{
			cnt_diff = 0xFFFFFFFF + cnt_current - cnt_start;
		}
	}
}

void inv_iam20680_sleep_us(int us)
{
	Delay_us(us);
}

void inv_iam20680_sleep_ms(int ms)
{
	Delay_us(ms*1000);
}

static int idd_io_hal_read_reg(void * context, uint8_t reg, uint8_t * rbuffer, uint32_t rlen)
{
	uint8_t ret = INV_ERROR;
	uint8_t i = 0;
	uint8_t LaAXIS_txbuf[AXIS_RXTX_MAXBYTE]={0};
	uint8_t LaAXIS_rxbuf[AXIS_RXTX_MAXBYTE]={0};

	LaAXIS_txbuf[0] = 0x80 | reg;
	if((rlen > 0) && (rlen < AXIS_RXTX_MAXBYTE))
	{
		ret = Spi_SetupEB(SpiConf_SpiChannel_SpiChannel_20680,LaAXIS_txbuf,LaAXIS_rxbuf,rlen+1);
		ret |= Spi_SyncTransmit(SpiConf_SpiSequence_SpiSequence_20680);
	}

	if(INV_ERROR_SUCCESS == ret)
	{
		for(i = 0; i < rlen; i++)
		{
			rbuffer[i] = LaAXIS_rxbuf[i+1];
		}
	}

	return ((int)ret);
}

static int idd_io_hal_write_reg(void * context, uint8_t reg, const uint8_t * wbuffer, uint32_t wlen)
{
	uint8_t ret = INV_ERROR;
	uint8_t i = 0;
	uint8_t LaAXIS_txbuf[AXIS_RXTX_MAXBYTE]={0};
	uint8_t LaAXIS_rxbuf[AXIS_RXTX_MAXBYTE]={0};

	if((wlen > 0) && (wlen < AXIS_RXTX_MAXBYTE))
	{
		LaAXIS_txbuf[0] = reg;
		for(i = 0; i < wlen; i++)
		{
			LaAXIS_txbuf[i+1] = *wbuffer;
			wbuffer++;
		}
		ret = Spi_SetupEB(SpiConf_SpiChannel_SpiChannel_20680,LaAXIS_txbuf,LaAXIS_rxbuf,wlen+1);
		ret |= Spi_SyncTransmit(SpiConf_SpiSequence_SpiSequence_20680);
	}

	return ((int)ret);
}

int inv_iam20680_int(void)
{
	int ret = INV_ERROR;

	VsAXIS_device.serif.context = 0;
	VsAXIS_device.serif.read_reg = idd_io_hal_read_reg;
	VsAXIS_device.serif.write_reg = idd_io_hal_write_reg;
	VsAXIS_device.serif.is_spi = 1;
	VsAXIS_device.serif.max_read = AXIS_RXTX_MAXBYTE;
	VsAXIS_device.serif.max_write = AXIS_RXTX_MAXBYTE;

	ret = inv_iam20680_get_who_am_i(&VsAXIS_device, &VyAXIS_who_am_i);
	if((INV_ERROR_SUCCESS == ret) && (EXPECTED_WHOAMI == VyAXIS_who_am_i))
	{
		ret = inv_iam20680_init(&VsAXIS_device);
	}

	if(INV_ERROR_SUCCESS == ret)
	{
		ret = inv_iam20680_write_reg(&VsAXIS_device, MPUREG_PWR_MGMT_2, 1, &VyAXIS_MPUREG_PWR_MGMT_2);
	}

	if(INV_ERROR_SUCCESS == ret)
	{
		VwAXIS_initSuccess = 1;
	}

	//test
	inv_iam20680_read_reg(&VsAXIS_device, 0x00, 3, &VyAXIS_RegisterAll_test[0]);
	inv_iam20680_read_reg(&VsAXIS_device, 0x0D, 3, &VyAXIS_RegisterAll_test[3]);
	inv_iam20680_read_reg(&VsAXIS_device, 0x13, 13, &VyAXIS_RegisterAll_test[6]);
	inv_iam20680_read_reg(&VsAXIS_device, 0x23, 1, &VyAXIS_RegisterAll_test[19]);
	inv_iam20680_read_reg(&VsAXIS_device, 0x36, 3, &VyAXIS_RegisterAll_test[20]);
	inv_iam20680_read_reg(&VsAXIS_device, 0x3A, 15, &VyAXIS_RegisterAll_test[23]);
	inv_iam20680_read_reg(&VsAXIS_device, 0x68, 5, &VyAXIS_RegisterAll_test[38]);
	inv_iam20680_read_reg(&VsAXIS_device, 0x72, 4, &VyAXIS_RegisterAll_test[43]);
	inv_iam20680_read_reg(&VsAXIS_device, 0x77, 2, &VyAXIS_RegisterAll_test[47]);
	inv_iam20680_read_reg(&VsAXIS_device, 0x7A, 2, &VyAXIS_RegisterAll_test[49]);
	inv_iam20680_read_reg(&VsAXIS_device, 0x7D, 2, &VyAXIS_RegisterAll_test[51]);

	return ret;
}

int inv_iam20680_get_Info(uint8_t reg)
{
	int ret = INV_ERROR;

	switch (reg)
	{
		case MPUREG_PWR_MGMT_2:
			ret = inv_iam20680_read_reg(&VsAXIS_device, MPUREG_PWR_MGMT_2, 1, &VyAXIS_MPUREG_PWR_MGMT_2);
		break;

		case MPUREG_ACCEL_XOUT_H:
			ret = inv_iam20680_read_reg(&VsAXIS_device, MPUREG_ACCEL_XOUT_H, 6, &VaAXIS_AccelTempGyro[0]);//get Accel
		break;

		case MPUREG_GYRO_XOUT_H:
			ret = inv_iam20680_read_reg(&VsAXIS_device, MPUREG_GYRO_XOUT_H, 6, &VaAXIS_AccelTempGyro[8]);//get Gyro
		break;

		case MPUREG_ACCEL_TEMP_GYRO:
			ret = inv_iam20680_read_reg(&VsAXIS_device, MPUREG_ACCEL_XOUT_H, 14, &VaAXIS_AccelTempGyro[0]);//get Accel Temp Gyro
		break;

		default:
		break;
	}

	return ret;
}

uint8_t* inv_iam20680_get_GyroAccel(uint8_t channel, float* x, float* y, float* z)
{
	int16_t LfAXIS_Temp = 0;

	if(2 == channel)
	{
		switch (KyAXIS_ACCEL_FS)					//(g)
		{
			case IAM20680_ACCEL_CONFIG_FS_SEL_2g:
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[0] << 8) | VaAXIS_AccelTempGyro[1];
				VyAXIS_AccelGyro_test[0] = LfAXIS_Temp;
				*x = (float)LfAXIS_Temp / 16384;
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[2] << 8) | VaAXIS_AccelTempGyro[3];
				VyAXIS_AccelGyro_test[1] = LfAXIS_Temp;
				*y = (float)LfAXIS_Temp / 16384;
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[4] << 8) | VaAXIS_AccelTempGyro[5];
				VyAXIS_AccelGyro_test[2] = LfAXIS_Temp;
				*z = (float)LfAXIS_Temp / 16384;			
			break;

			case IAM20680_ACCEL_CONFIG_FS_SEL_4g:
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[0] << 8) | VaAXIS_AccelTempGyro[1];
				VyAXIS_AccelGyro_test[0] = LfAXIS_Temp;
				*x = (float)LfAXIS_Temp / 8192;
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[2] << 8) | VaAXIS_AccelTempGyro[3];
				VyAXIS_AccelGyro_test[1] = LfAXIS_Temp;
				*y = (float)LfAXIS_Temp / 8192;
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[4] << 8) | VaAXIS_AccelTempGyro[5];
				VyAXIS_AccelGyro_test[2] = LfAXIS_Temp;
				*z = (float)LfAXIS_Temp / 8192;
			break;

			case IAM20680_ACCEL_CONFIG_FS_SEL_8g:
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[0] << 8) | VaAXIS_AccelTempGyro[1];
				VyAXIS_AccelGyro_test[0] = LfAXIS_Temp;
				*x = (float)LfAXIS_Temp / 4096;
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[2] << 8) | VaAXIS_AccelTempGyro[3];
				VyAXIS_AccelGyro_test[1] = LfAXIS_Temp;
				*y = (float)LfAXIS_Temp / 4096;
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[4] << 8) | VaAXIS_AccelTempGyro[5];
				VyAXIS_AccelGyro_test[2] = LfAXIS_Temp;
				*z = (float)LfAXIS_Temp / 4096;
			break;

			case IAM20680_ACCEL_CONFIG_FS_SEL_16g:
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[0] << 8) | VaAXIS_AccelTempGyro[1];
				VyAXIS_AccelGyro_test[0] = LfAXIS_Temp;
				*x = (float)LfAXIS_Temp / 2048;
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[2] << 8) | VaAXIS_AccelTempGyro[3];
				VyAXIS_AccelGyro_test[1] = LfAXIS_Temp;
				*y = (float)LfAXIS_Temp / 2048;
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[4] << 8) | VaAXIS_AccelTempGyro[5];
				VyAXIS_AccelGyro_test[2] = LfAXIS_Temp;
				*z = (float)LfAXIS_Temp / 2048;
			break;

			default:
			break;
		}
	}

	if(1 == channel)
	{
		switch (KyAXIS_GYRO_FS)							//(dps)
		{
			case IAM20680_GYRO_CONFIG_FS_SEL_250dps:
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[8] << 8) | VaAXIS_AccelTempGyro[9];
				VyAXIS_AccelGyro_test[3] = LfAXIS_Temp;
				*x = (float)LfAXIS_Temp / 131;
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[10] << 8) | VaAXIS_AccelTempGyro[11];
				VyAXIS_AccelGyro_test[4] = LfAXIS_Temp;
				*y = (float)LfAXIS_Temp / 131;
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[12] << 8) | VaAXIS_AccelTempGyro[13];
				VyAXIS_AccelGyro_test[5] = LfAXIS_Temp;
				*z = (float)LfAXIS_Temp / 131;
			break;

			case IAM20680_GYRO_CONFIG_FS_SEL_500dps:
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[8] << 8) | VaAXIS_AccelTempGyro[9];
				VyAXIS_AccelGyro_test[3] = LfAXIS_Temp;
				*x = (float)LfAXIS_Temp / 63.5;
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[10] << 8) | VaAXIS_AccelTempGyro[11];
				VyAXIS_AccelGyro_test[4] = LfAXIS_Temp;
				*y = (float)LfAXIS_Temp / 63.5;
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[12] << 8) | VaAXIS_AccelTempGyro[13];
				VyAXIS_AccelGyro_test[5] = LfAXIS_Temp;
				*z = (float)LfAXIS_Temp / 63.5;
			break;

			case IAM20680_GYRO_CONFIG_FS_SEL_1000dps:
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[8] << 8) | VaAXIS_AccelTempGyro[9];
				VyAXIS_AccelGyro_test[3] = LfAXIS_Temp;
				*x = (float)LfAXIS_Temp / 32.8;
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[10] << 8) | VaAXIS_AccelTempGyro[11];
				VyAXIS_AccelGyro_test[4] = LfAXIS_Temp;
				*y = (float)LfAXIS_Temp / 32.8;
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[12] << 8) | VaAXIS_AccelTempGyro[13];
				VyAXIS_AccelGyro_test[5] = LfAXIS_Temp;
				*z = (float)LfAXIS_Temp / 32.8;
			break;

			case IAM20680_GYRO_CONFIG_FS_SEL_2000dps:
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[8] << 8) | VaAXIS_AccelTempGyro[9];
				VyAXIS_AccelGyro_test[3] = LfAXIS_Temp;
				*x = (float)LfAXIS_Temp / 16.4;
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[10] << 8) | VaAXIS_AccelTempGyro[11];
				VyAXIS_AccelGyro_test[4] = LfAXIS_Temp;
				*y = (float)LfAXIS_Temp / 16.4;
				LfAXIS_Temp = (VaAXIS_AccelTempGyro[12] << 8) | VaAXIS_AccelTempGyro[13];
				VyAXIS_AccelGyro_test[5] = LfAXIS_Temp;
				*z = (float)LfAXIS_Temp / 16.4;
			break;

			default:
			break;
		}
	}

	return VaAXIS_AccelTempGyro;
}

int inv_iam20680_get_who_am_i(struct inv_iam20680 * s, uint8_t * who_am_i)
{
	return inv_iam20680_rd_who_am_i(s, who_am_i);
}

int inv_iam20680_check_who_am_i(struct inv_iam20680 * s)
{
	int status = 0;
	uint8_t data;

	status = inv_iam20680_rd_who_am_i(s, &data);
	if(status)
		return status;

	if ( data != WHO_AM_I_VAL )
	{
		return INV_ERROR;
	}

	return INV_ERROR_SUCCESS;
}

int inv_iam20680_device_reset(struct inv_iam20680 * s)
{
	int status = 0;
	int timeout = 1000; /* 1s */
	uint8_t data;
	volatile uint8_t data_read;

	// Reset the internal registers and restores the default settings.
	// The bit automatically clears to 0 once the reset is done.
	status = inv_iam20680_wr_pwr_mgmt_1_device_reset(s);
	if(status)
		return status;

	inv_iam20680_sleep_us(50000); // wait for 100ms after soft reset

	do {
		status = inv_iam20680_rd_pwr_mgmt_1(s, &data);
		if(status)
			return status;

		inv_iam20680_sleep_us(1000);
		timeout -= 1;
		data_read = data;
		
		if(timeout < 0)
			return INV_ERROR_TIMEOUT;
	} while ((data_read != RST_VAL_PWR_MGMT_1) && (data_read != RST_VAL_PWR_MGMT_1_TDK_INBUILT_SENSOR));

	return INV_ERROR_SUCCESS;
}

int inv_iam20680_init(struct inv_iam20680 * s)
{
	int status = 0;

	/* Reset device */
	status |= inv_iam20680_device_reset(s);

	/* Wake up device */
	status |= inv_iam20680_wr_pwr_mgmt_1_sleep(s, IAM20680_PWR_MGMT_1_SLEEP_awake);

	/* Setup CLKSEL */
	status |= inv_iam20680_wr_pwr_mgmt_1_clksel(s, CLK_SEL);

	/* Disable Accel and Gyro all axes */
	status |= inv_iam20680_wr_pwr_mgmt_2_accel_stby(s, (uint8_t)IAM20680_PWR_MGMT_2_XA_disable | (uint8_t)IAM20680_PWR_MGMT_2_YA_disable | (uint8_t)IAM20680_PWR_MGMT_2_ZA_disable);
	status |= inv_iam20680_wr_pwr_mgmt_2_gyro_stby(s, (uint8_t)IAM20680_PWR_MGMT_2_XG_disable | (uint8_t)IAM20680_PWR_MGMT_2_YG_disable | (uint8_t)IAM20680_PWR_MGMT_2_ZG_disable);
#if 0
	/* Set default full scale range */
	status |= inv_iam20680_wr_accel_config_accel_fs_sel(s, IAM20680_ACCEL_CONFIG_FS_SEL_4g);// is a KR value for asw
	status |= inv_iam20680_wr_gyro_config_fs_sel(s, IAM20680_GYRO_CONFIG_FS_SEL_2000dps);//is a KR value for asw

	/* Set default bandwidth */
	status |= inv_iam20680_wr_accel_config2_a_dlpf_cfg(s, IAM20680_ACCEL_CONFIG2_A_DLPF_CFG_420);//is a KR value for asw
	status |= inv_iam20680_wr_config_dlpf_cfg(s, IAM20680_CONFIG_DLPF_CFG_176);//is a KR value for asw

	/* Set default averaging filter */
	status |= inv_iam20680_wr_accel_config2_dec2_cfg(s, IAM20680_ACCEL_CONFIG2_DEC2_CFG_4x);//is a KR value for asw
	status |= inv_iam20680_wr_lp_mode_cfg_g_avgcfg(s, IAM20680_LP_MODE_CFG_G_AVGCFG_1x);//is a KR value for asw

	/* Initial sampling rate to 100Hz*/
	status |= inv_iam20680_wr_smplrt_div(s, SAMPLE_RATE_DIVIDER);//is a KR value for asw
#else
	/* Set default full scale range */
	status |= inv_iam20680_wr_accel_config_accel_fs_sel(s, KyAXIS_ACCEL_FS);// is a KR value for asw
	status |= inv_iam20680_wr_gyro_config_fs_sel(s, KyAXIS_GYRO_FS);//is a KR value for asw

	/* Set default bandwidth */
	status |= inv_iam20680_wr_accel_config2_a_dlpf_cfg(s, KyAXIS_ACCEL_DLPF);//is a KR value for asw
	status |= inv_iam20680_wr_config_dlpf_cfg(s, KyAXIS_DLPF);//is a KR value for asw

	/* Set default averaging filter */
	status |= inv_iam20680_wr_accel_config2_dec2_cfg(s, KyAXIS_ACCEL_DEC2);//is a KR value for asw
	status |= inv_iam20680_wr_lp_mode_cfg_g_avgcfg(s, KyAXIS_LP_MODE);//is a KR value for asw

	/* Initial sampling rate to 100Hz*/
	status |= inv_iam20680_wr_smplrt_div(s, KyAXIS_SAMPLE_RATE);//is a KR value for asw
#endif


	/* make sure FIFO is disabled */
	status |= inv_iam20680_wr_user_ctrl_fifo_en(s, IAM20680_USER_CTRL_FIFO_EN_disable);
	status |= inv_iam20680_wr_fifo_en_gyro_fifo_en(s, IAM20680_FIFO_EN_GYRO_FIFO_EN_disable);
	status |= inv_iam20680_wr_fifo_en_accel_fifo_en(s, IAM20680_FIFO_EN_ACCEL_FIFO_EN_disable);
   	status |= inv_iam20680_wr_fifo_en_temp_fifo_en(s, IAM20680_FIFO_EN_TEMP_FIFO_EN_disable);

	/* Configure FIFO:
	  - FIFO stream mode i.e over write the data when the FIFO overflows
	*/
	status |= inv_iam20680_wr_config_fifo_mode(s, IAM20680_CONFIG_FIFO_MODE_STREAM);

	/* Enable Data Ready Interrupt */
	status |= inv_iam20680_wr_int_enable_data_rdy_int_en(s, IAM20680_INT_ENABLE_DATA_RDY_INT_EN_enable);

	return status;
}

int inv_iam20680_set_accel_low_power_mode(struct inv_iam20680 * s)
{
	return inv_iam20680_wr_pwr_mgmt_1_accel_cycle(s, IAM20680_PWR_MGMT_1_ACCEL_CYCLE_on);
}

int inv_iam20680_set_accel_low_noise_mode(struct inv_iam20680 * s)
{
	return inv_iam20680_wr_pwr_mgmt_1_accel_cycle(s, IAM20680_PWR_MGMT_1_ACCEL_CYCLE_off);
}

int inv_iam20680_set_gyro_low_power_mode(struct inv_iam20680 * s)
{
	return inv_iam20680_wr_lp_mode_cfg_gyro_cycle(s, IAM20680_LP_MODE_CFG_GYRO_CYCLE_on);
}

int inv_iam20680_set_gyro_low_noise_mode(struct inv_iam20680 * s)
{
	return inv_iam20680_wr_lp_mode_cfg_gyro_cycle(s, IAM20680_LP_MODE_CFG_GYRO_CYCLE_off);
}

int inv_iam20680_enable_accel(struct inv_iam20680 * s)
{
	int status = 0;
	status = inv_iam20680_wr_pwr_mgmt_2_accel_stby(s, (uint8_t)IAM20680_PWR_MGMT_2_XA_enable | (uint8_t)IAM20680_PWR_MGMT_2_YA_enable | (uint8_t)IAM20680_PWR_MGMT_2_ZA_enable);
	inv_iam20680_sleep_us(20000); // wait for 20ms for accel startup
	return status;
}

int inv_iam20680_disable_accel(struct inv_iam20680 * s)
{
	return inv_iam20680_wr_pwr_mgmt_2_accel_stby(s, (uint8_t)IAM20680_PWR_MGMT_2_XA_disable | (uint8_t)IAM20680_PWR_MGMT_2_YA_disable | (uint8_t)IAM20680_PWR_MGMT_2_ZA_disable);
}

int inv_iam20680_enable_gyro(struct inv_iam20680 * s)
{
	int status = 0;
	status = inv_iam20680_wr_pwr_mgmt_2_gyro_stby(s, (uint8_t)IAM20680_PWR_MGMT_2_XG_enable | (uint8_t)IAM20680_PWR_MGMT_2_YG_enable | (uint8_t)IAM20680_PWR_MGMT_2_ZG_enable);
	inv_iam20680_sleep_us(50000); // wait for 50ms for gyro startup
	return status;
}

int inv_iam20680_disable_gyro(struct inv_iam20680 * s)
{
	return inv_iam20680_wr_pwr_mgmt_2_gyro_stby(s, (uint8_t)IAM20680_PWR_MGMT_2_XG_disable | (uint8_t)IAM20680_PWR_MGMT_2_YG_disable | (uint8_t)IAM20680_PWR_MGMT_2_ZG_disable);
}

int inv_iam20680_configure_accel_wom(struct inv_iam20680 * s, uint8_t wom_th, uint8_t odr_ms)
{
	int status = 0;
	uint8_t value;

	/* Step 1: Ensure that Accelerometer is running */
	/* In PWR_MGMT_1 register (0x6B) set ACCEL_CYCLE = 0, SLEEP = 0, and GYRO_STANDBY = 0 */
	/* In PWR_MGMT_2 register (0x6C) set STBY_XA = STBY_YA = STBY_ZA = 0, and STBY_XG = STBY_YG = STBY_ZG = 1 */
	status |= inv_iam20680_wr_pwr_mgmt_1_sleep(s, IAM20680_PWR_MGMT_1_SLEEP_awake);
	status |= inv_iam20680_wr_pwr_mgmt_1_accel_cycle(s, IAM20680_PWR_MGMT_1_ACCEL_CYCLE_off);
	status |= inv_iam20680_wr_pwr_mgmt_1_gyro_stdby(s, IAM20680_PWR_MGMT_1_GYRO_STDBY_off);

	/* Enable Accel*/
	/* Disable Gyro*/
	status |= inv_iam20680_wr_pwr_mgmt_2_accel_stby(s, (uint8_t)IAM20680_PWR_MGMT_2_XA_enable | (uint8_t)IAM20680_PWR_MGMT_2_YA_enable | (uint8_t)IAM20680_PWR_MGMT_2_ZA_enable);
	status |= inv_iam20680_wr_pwr_mgmt_2_gyro_stby(s, (uint8_t)IAM20680_PWR_MGMT_2_XG_disable | (uint8_t)IAM20680_PWR_MGMT_2_YG_disable | (uint8_t)IAM20680_PWR_MGMT_2_ZG_disable);

	/* Step 2: Accelerometer Configuration */
	/* In ACCEL_CONFIG2 register (0x1D) set ACCEL_FCHOICE_B = 0 */
	status |= inv_iam20680_wr_accel_config2_accel_fchoice_b(s, 0);
	/* A_DLPF_CFG[2:0] = 7 (b111) : Set Accelerometer LPF bandwidth to 420Hz */
	status |= inv_iam20680_wr_accel_config2_a_dlpf_cfg(s, IAM20680_ACCEL_CONFIG2_A_DLPF_CFG_420);

	/* Step 3: Enable Motion Interrupt */
	/* In INT_ENABLE register (0x38) set WOM_INT_EN = 111 to enable motion interrupt */
	status |= inv_iam20680_wr_int_enable_wom_int_en(s, BIT_WOM_INT_EN_MASK);
	status |= inv_iam20680_wr_int_enable_data_rdy_int_en(s, IAM20680_INT_ENABLE_DATA_RDY_INT_EN_disable);

	/* Step 4: Set Motion Threshold */
	/* Set the motion threshold for ACCEL_WOM_THR register (0x1F) */
	status |= inv_iam20680_wr_accel_wom_thr(s, wom_th);

	/* Step 5: Enable Accelerometer Hardware Intelligence */
	/* In ACCEL_INTEL_CTRL register (0x69) set ACCEL_INTEL_EN = ACCEL_INTEL_MODE = 1; Ensure that bit 0 is set to 0. */
	status |= inv_iam20680_wr_accel_intel_ctrl_accel_intel_en(s, IAM20680_ACCEL_INTEL_CTRL_ACCEL_INTEL_EN_enable);
	status |= inv_iam20680_wr_accel_intel_ctrl_accel_intel_mode(s, IAM20680_ACCEL_INTEL_CTRL_ACCEL_INTEL_MODE_comp_w_prev);
	status |= inv_iam20680_read_reg(s, MPUREG_ACCEL_INTEL_CTRL, 1, &value);
	value &= ~0x01;
	status |= inv_iam20680_write_reg(s, MPUREG_ACCEL_INTEL_CTRL, 1, &value);
	
	/* Step 6: Set Frequency of Wake-Up / Set Accelerometer WoM ODR Selection */
#if (IAM20680 == 1)
	/* In SMPLRT_DIV register (0x19) set SMPLRT_DIV[7:0] = 3.9Hz � 500Hz */
	status |= inv_iam20680_wr_smplrt_div(s, (odr_ms - 1));
#endif

	/* In LP_MODE_CFG register (0x1E) set ACCEL_WOM_ODR_CTRL[3:0] according to Table 19  */
	status |= inv_iam20680_wr_lp_mode_cfg_set_lp_accel_odr(s, (double)(1000.0/odr_ms)-1);

	/* Step 7: Enable Cycle Mode (Accelerometer Low-Power Mode) */
	/* In PWR_MGMT_1 register (0x6B) set ACCEL_CYCLE = 1 */
	status |= inv_iam20680_wr_pwr_mgmt_1_accel_cycle(s, IAM20680_PWR_MGMT_1_ACCEL_CYCLE_on);

	return status;
}

int inv_iam20680_get_chip_info(struct inv_iam20680 * s, uint8_t chip_info[3])
{
	int status = 0;

	status	= inv_iam20680_rd_who_am_i(s, &chip_info[0]);

	chip_info[1] = chip_info[2] = 0;

	return status;
}

int inv_iam20680_set_accel_fsr(struct inv_iam20680 * s, int accel_fsr_g)
{
	IAM20680_ACCEL_CONFIG_FS_SEL_t value;

	switch(accel_fsr_g) {
	case 2:
		value = IAM20680_ACCEL_CONFIG_FS_SEL_2g;
		break;
	case 4:
		value =	IAM20680_ACCEL_CONFIG_FS_SEL_4g;
		break;
	case 8:
		value = IAM20680_ACCEL_CONFIG_FS_SEL_8g;
		break;
	case 16:
		value = IAM20680_ACCEL_CONFIG_FS_SEL_16g;
		break;
	default:
		return INV_ERROR_BAD_ARG;
	}

	return inv_iam20680_wr_accel_config_accel_fs_sel(s, value);
}

int inv_iam20680_set_gyro_fsr(struct inv_iam20680 * s, int gyro_fsr_dps)
{
	IAM20680_GYRO_CONFIG_FS_SEL_t value;

	switch(gyro_fsr_dps) {
	case 250:
		value = IAM20680_GYRO_CONFIG_FS_SEL_250dps;
		break;
	case 500:
		value =	IAM20680_GYRO_CONFIG_FS_SEL_500dps;
		break;
	case 1000:
		value = IAM20680_GYRO_CONFIG_FS_SEL_1000dps;
		break;
	case 2000:
		value = IAM20680_GYRO_CONFIG_FS_SEL_2000dps;
		break;
	default:
		return INV_ERROR_BAD_ARG;
	}

	return inv_iam20680_wr_gyro_config_fs_sel(s, value);
}


void Read_GyroAccel(uint8_t channel,float* X,float* Y,float* Z)
{
	int ret = INV_ERROR;
	uint8_t *p;
	
	switch (channel)
	{
		case 1:
			ret = inv_iam20680_get_Info(MPUREG_GYRO_XOUT_H);
			if(INV_ERROR_SUCCESS == ret)
			{
				p = inv_iam20680_get_GyroAccel(channel, X, Y, Z);
			}
		break;

		case 2:
			ret = inv_iam20680_get_Info(MPUREG_ACCEL_XOUT_H);
			if(INV_ERROR_SUCCESS == ret)
			{
				p = inv_iam20680_get_GyroAccel(channel, X, Y, Z);
			}
		break;

		default:
		break;
	}
	
}
