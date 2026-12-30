/*
* File: Debug.c
* Author: [kxx]
* Date: [2025/4/8]
* Description: This file contains functions and definitions for the Debug module. 
  The Debug module is responsible for actving and deactivating the Secure Debug(JTAG Lock),
  getting the Secure Debug(JTAG Lock) status, and writting the debug password to the UCB-DBG sector.
*/

#include "Debug.h"
#include "Ifx_UCB.h"
#include "FlsLoader.h"
#include "Os.h"
#include "appl.h"
#include "Stm.h"
#include "Wdg_MCP131.h"

/**********************************************************************
 * Macro definitions
 */
#define UCB_DEBUG_SIZE     128   //UCB-DBG sector size is 1KB, but we only write 128byte.
#define UCB_PFLASH_SIZE     128


/**********************************************************************
 * Local Variables
 */
static UCB_DBG_T   ucb_dbg;
static UCB_PFLASH_T ucb_PFlash;

/**/

/**
 * @brief Activate Secure Debug(JTAG Lock)
 * 
 * @return int 
 */
int ActivateSecureDebug(unsigned char * data)
{
	int ret = 0;

	ucb_dbg.PROCONDBG.B.DBGIFLCK = 1;
	ucb_dbg.PROCONDBG.B.OCDSDIS = 1;
	ucb_dbg.reserved1[0] = 0;
	ucb_dbg.reserved1[1] = 0;
	ucb_dbg.reserved1[2] = 0;

	ucb_dbg.COPY_PROCONDBG.B.DBGIFLCK = 1;
	ucb_dbg.COPY_PROCONDBG.B.OCDSDIS = 1;
	ucb_dbg.reserved2[0] = 0;
	ucb_dbg.reserved2[1] = 0;
	ucb_dbg.reserved2[2] = 0;

    /* write the debug password to original DEBUG LOCK sector.*/
    ucb_dbg.PW0 = (data[0] << 24) | (data[1] << 16) | (data[2] << 8) | data[3];
    ucb_dbg.PW1 = (data[4] << 24) | (data[5] << 16) | (data[6] << 8) | data[7];
    ucb_dbg.PW2 = (data[8] << 24) | (data[9] << 16) | (data[10] << 8) | data[11];
    ucb_dbg.PW3 = (data[12] << 24) | (data[13] << 16) | (data[14] << 8) | data[15];
    ucb_dbg.PW4 = (data[16] << 24) | (data[17] << 16) | (data[18] << 8) | data[19];
    ucb_dbg.PW5 = (data[20] << 24) | (data[21] << 16) | (data[22] << 8) | data[23];
    ucb_dbg.PW6 = (data[24] << 24) | (data[25] << 16) | (data[26] << 8) | data[27];
    ucb_dbg.PW7 = (data[28] << 24) | (data[29] << 16) | (data[30] << 8) | data[31];

    /* write the debug password to copy DEBUG LOCK sector.*/
    ucb_dbg.COPY_PW0 = (data[0] << 24) | (data[1] << 16) | (data[2] << 8) | data[3];
    ucb_dbg.COPY_PW1 = (data[4] << 24) | (data[5] << 16) | (data[6] << 8) | data[7];
    ucb_dbg.COPY_PW2 = (data[8] << 24) | (data[9] << 16) | (data[10] << 8) | data[11];
    ucb_dbg.COPY_PW3 = (data[12] << 24) | (data[13] << 16) | (data[14] << 8) | data[15];
    ucb_dbg.COPY_PW4 = (data[16] << 24) | (data[17] << 16) | (data[18] << 8) | data[19];
    ucb_dbg.COPY_PW5 = (data[20] << 24) | (data[21] << 16) | (data[22] << 8) | data[23];
    ucb_dbg.COPY_PW6 = (data[24] << 24) | (data[25] << 16) | (data[26] << 8) | data[27];
    ucb_dbg.COPY_PW7 = (data[28] << 24) | (data[29] << 16) | (data[30] << 8) | data[31];

	ucb_dbg.reserved3[0] = 0;
	ucb_dbg.reserved3[1] = 0;
	ucb_dbg.reserved3[2] = 0;
	ucb_dbg.reserved3[3] = 0;

	ucb_dbg.Confirm       = 0x43211234; /*Confirm status code*/
	ucb_dbg.reserved4     = 0;
	ucb_dbg.COPY_Confirm  = 0x43211234; /*Confirm status code*/

	Disable_Wdg_F = TRUE;

	while(Disable_Wdg_F == TRUE)
	{
		// do nothing
	};	

	//erase the UCB_DBG, 1KB SIZE.
	ret = FlsLoader_Erase((uint32)UCB_DBG_ADDRESS, 1);


	Disable_Wdg_F = TRUE;

	while(Disable_Wdg_F == TRUE)
	{
		SER_WDT_MCP131();
	};

	Mcal_EnableAllInterrupts();
	Stm_EnableModule ( STM_INSTANCE_ID );
	Stm_EnableAlarm ( STM_INSTANCE_ID, 0U, 0U, STM_80MHZ_1MS ( 10U ), Isr1ms );

	if(ret == 0)
	{
		//program the UCB_DBG
	 	ret = FlsLoader_Write((uint32)UCB_DBG_ADDRESS, UCB_DEBUG_SIZE, (uint8 *)(&ucb_dbg.PROCONDBG.U));

		if(ret != 0)
		{
			ret = 1;
		}
	}
	else
	{
		ret = 1;
	}

	return ret;
}


int ActivateSecurePFlash(unsigned char * data)
{
	int ret = 0;

	ucb_PFlash.PROCONP0.B.S0L = 1;
	ucb_PFlash.PROCONP0.B.S1L = 1;
	ucb_PFlash.PROCONP0.B.S2L = 1;
	ucb_PFlash.PROCONP0.B.S3L = 1;
	ucb_PFlash.PROCONP0.B.S4L = 1;
	ucb_PFlash.PROCONP0.B.S10L = 1;
	ucb_PFlash.reserved1[0] = 0;
	ucb_PFlash.reserved1[1] = 0;
	ucb_PFlash.reserved1[2] = 0;

	ucb_PFlash.COPY_PROCONP0.B.S0L = 1;
	ucb_PFlash.COPY_PROCONP0.B.S1L = 1;
	ucb_PFlash.COPY_PROCONP0.B.S2L = 1;
	ucb_PFlash.COPY_PROCONP0.B.S3L = 1;
	ucb_PFlash.COPY_PROCONP0.B.S4L = 1;
	ucb_PFlash.COPY_PROCONP0.B.S10L = 1;
	ucb_PFlash.reserved2[0] = 0;
	ucb_PFlash.reserved2[1] = 0;
	ucb_PFlash.reserved2[2] = 0;

    /* write the debug password to original PFLASH LOCK sector.*/
    ucb_PFlash.PW0 = (data[0] << 24) | (data[1] << 16) | (data[2] << 8) | data[3];
    ucb_PFlash.PW1 = (data[4] << 24) | (data[5] << 16) | (data[6] << 8) | data[7];
    ucb_PFlash.PW2 = (data[8] << 24) | (data[9] << 16) | (data[10] << 8) | data[11];
    ucb_PFlash.PW3 = (data[12] << 24) | (data[13] << 16) | (data[14] << 8) | data[15];
    ucb_PFlash.PW4 = (data[16] << 24) | (data[17] << 16) | (data[18] << 8) | data[19];
    ucb_PFlash.PW5 = (data[20] << 24) | (data[21] << 16) | (data[22] << 8) | data[23];
    ucb_PFlash.PW6 = (data[24] << 24) | (data[25] << 16) | (data[26] << 8) | data[27];
    ucb_PFlash.PW7 = (data[28] << 24) | (data[29] << 16) | (data[30] << 8) | data[31];

    /* write the debug password to copy PFLASH LOCK sector.*/
    ucb_PFlash.COPY_PW0 = (data[0] << 24) | (data[1] << 16) | (data[2] << 8) | data[3];
    ucb_PFlash.COPY_PW1 = (data[4] << 24) | (data[5] << 16) | (data[6] << 8) | data[7];
    ucb_PFlash.COPY_PW2 = (data[8] << 24) | (data[9] << 16) | (data[10] << 8) | data[11];
    ucb_PFlash.COPY_PW3 = (data[12] << 24) | (data[13] << 16) | (data[14] << 8) | data[15];
    ucb_PFlash.COPY_PW4 = (data[16] << 24) | (data[17] << 16) | (data[18] << 8) | data[19];
    ucb_PFlash.COPY_PW5 = (data[20] << 24) | (data[21] << 16) | (data[22] << 8) | data[23];
    ucb_PFlash.COPY_PW6 = (data[24] << 24) | (data[25] << 16) | (data[26] << 8) | data[27];
    ucb_PFlash.COPY_PW7 = (data[28] << 24) | (data[29] << 16) | (data[30] << 8) | data[31];

	ucb_PFlash.reserved3[0] = 0;
	ucb_PFlash.reserved3[1] = 0;
	ucb_PFlash.reserved3[2] = 0;
	ucb_PFlash.reserved3[3] = 0;

	ucb_PFlash.Confirm       = 0x43211234; /*Confirm status code*/
	ucb_PFlash.reserved4     = 0;
	ucb_PFlash.COPY_Confirm  = 0x43211234; /*Confirm status code*/

	Disable_Wdg_F = TRUE;

	while(Disable_Wdg_F == TRUE)
	{
		// do nothing
	};	

	//erase the UCB_DBG, 1KB SIZE.
	ret = FlsLoader_Erase((uint32)UCB_PFLASH_ADDRESS, 1);

	Disable_Wdg_F = TRUE;

	while(Disable_Wdg_F == TRUE)
	{
		SER_WDT_MCP131();
	};

	Mcal_EnableAllInterrupts();
	Stm_EnableModule ( STM_INSTANCE_ID );
	Stm_EnableAlarm ( STM_INSTANCE_ID, 0U, 0U, STM_80MHZ_1MS ( 10U ), Isr1ms );

	if(ret == 0)
	{
		//program the UCB_DBG
	 	ret = FlsLoader_Write((uint32)UCB_PFLASH_ADDRESS, UCB_PFLASH_SIZE, (uint8 *)(&ucb_PFlash.PROCONP0.U));

		if(ret != 0)
		{
			ret = 1;
		}
	}
	else
	{
		ret = 1;
	}

	return ret;
}


/**
 * @brief Deactivate Secure Debug(JTAG Lock)
 * 
 * @return int 
 */
int DeactivateSecureDebug(void)
{
	int ret = 0;

	ucb_dbg.PROCONDBG.U = 0;
	ucb_dbg.PROCONDBG.B.DBGIFLCK = 0;
	ucb_dbg.PROCONDBG.B.OCDSDIS = 0;
	ucb_dbg.reserved1[0] = 0;
	ucb_dbg.reserved1[1] = 0;
	ucb_dbg.reserved1[2] = 0;

	ucb_dbg.COPY_PROCONDBG.U = 0;
	ucb_dbg.COPY_PROCONDBG.B.DBGIFLCK = 0;
	ucb_dbg.COPY_PROCONDBG.B.OCDSDIS = 0;
	ucb_dbg.reserved2[0] = 0;
	ucb_dbg.reserved2[1] = 0;
	ucb_dbg.reserved2[2] = 0;

	ucb_dbg.PW0 = 0x00000000;
	ucb_dbg.PW1 = 0x00000000;
	ucb_dbg.PW2 = 0x00000000;
	ucb_dbg.PW3 = 0x00000000;
	ucb_dbg.PW4 = 0x00000000;
	ucb_dbg.PW5 = 0x00000000;
	ucb_dbg.PW6 = 0x00000000;
	ucb_dbg.PW7 = 0x00000000;

	ucb_dbg.COPY_PW0 = 0x00000000;
	ucb_dbg.COPY_PW1 = 0x00000000;
	ucb_dbg.COPY_PW2 = 0x00000000;
	ucb_dbg.COPY_PW3 = 0x00000000;
	ucb_dbg.COPY_PW4 = 0x00000000;
	ucb_dbg.COPY_PW5 = 0x00000000;
	ucb_dbg.COPY_PW6 = 0x00000000;
	ucb_dbg.COPY_PW7 = 0x00000000;

	ucb_dbg.reserved3[0] = 0;
	ucb_dbg.reserved3[1] = 0;
	ucb_dbg.reserved3[2] = 0;
	ucb_dbg.reserved3[3] = 0;

	ucb_dbg.Confirm       = 0x43211234;
	ucb_dbg.reserved4     = 0;
	ucb_dbg.COPY_Confirm  = 0x43211234;

	Disable_Wdg_F = TRUE;

	while(Disable_Wdg_F == TRUE)
	{
		// do nothing
	};	

	//erase the UCB_DBG, 1KB SIZE.
	ret = FlsLoader_Erase((uint32)UCB_DBG_ADDRESS, 1);

	Disable_Wdg_F = TRUE;

	while(Disable_Wdg_F == TRUE)
	{
		SER_WDT_MCP131();
	};

	Mcal_EnableAllInterrupts();
	Stm_EnableModule ( STM_INSTANCE_ID );
	Stm_EnableAlarm ( STM_INSTANCE_ID, 0U, 0U, STM_80MHZ_1MS ( 10U ), Isr1ms );
	if(ret == 0)
	{
	//program the UCB_DBG
		ret = FlsLoader_Write((uint32)UCB_DBG_ADDRESS, UCB_DEBUG_SIZE, (uint8 *)(&ucb_dbg.PROCONDBG.U));
		if(ret != 0)
		{
			ret = 1;
		}
	}
	else
	{
		ret = 1;
	}

	return ret;
}



/**
 * @brief Get the Secure Debug(JTAG Lock) status
 * 
 * @param status Secure Debug(JTAG Lock) status 
 * @return int #0 Success #1 Fail
 */
int GetSecureDebugStatus(unsigned char *status)
{
	Ifx_FLASH_FPRO register_fpr0;
	int            ret;

	/* Check if parameter status is valid. */
	if(status == NULL_PTR)
	{
		ret = FALSE;
	}
	else
	{
		//get FPR0 register in word align.
		register_fpr0 = FLASH0_FPRO;
		//get debug status in FPR0 register.
		*status = (uint8)register_fpr0.B.PROINDBG;

		ret = TRUE;
	}

	return ret;
}

int DeactivateSecurePflash(void)
{
	int ret = 0;

	ucb_PFlash.PROCONP0.U = 0;
	ucb_PFlash.PROCONP0.B.S0L = 0;
	ucb_PFlash.PROCONP0.B.S1L = 0;
	ucb_PFlash.PROCONP0.B.S2L = 0;
	ucb_PFlash.PROCONP0.B.S3L = 0;
	ucb_PFlash.PROCONP0.B.S4L = 0;
	ucb_PFlash.PROCONP0.B.S10L = 0;
	ucb_PFlash.reserved1[0] = 0;
	ucb_PFlash.reserved1[1] = 0;
	ucb_PFlash.reserved1[2] = 0;

	ucb_PFlash.COPY_PROCONP0.U = 0;
	ucb_PFlash.COPY_PROCONP0.B.S0L = 0;
	ucb_PFlash.COPY_PROCONP0.B.S1L = 0;
	ucb_PFlash.COPY_PROCONP0.B.S2L = 0;
	ucb_PFlash.COPY_PROCONP0.B.S3L = 0;
	ucb_PFlash.COPY_PROCONP0.B.S4L = 0;
	ucb_PFlash.COPY_PROCONP0.B.S10L = 0;
	ucb_PFlash.reserved2[0] = 0;
	ucb_PFlash.reserved2[1] = 0;
	ucb_PFlash.reserved2[2] = 0;

	ucb_PFlash.PW0 = 0x00000000;
	ucb_PFlash.PW1 = 0x00000000;
	ucb_PFlash.PW2 = 0x00000000;
	ucb_PFlash.PW3 = 0x00000000;
	ucb_PFlash.PW4 = 0x00000000;
	ucb_PFlash.PW5 = 0x00000000;
	ucb_PFlash.PW6 = 0x00000000;
	ucb_PFlash.PW7 = 0x00000000;

	ucb_PFlash.COPY_PW0 = 0x00000000;
	ucb_PFlash.COPY_PW1 = 0x00000000;
	ucb_PFlash.COPY_PW2 = 0x00000000;
	ucb_PFlash.COPY_PW3 = 0x00000000;
	ucb_PFlash.COPY_PW4 = 0x00000000;
	ucb_PFlash.COPY_PW5 = 0x00000000;
	ucb_PFlash.COPY_PW6 = 0x00000000;
	ucb_PFlash.COPY_PW7 = 0x00000000;

	ucb_PFlash.reserved3[0] = 0;
	ucb_PFlash.reserved3[1] = 0;
	ucb_PFlash.reserved3[2] = 0;
	ucb_PFlash.reserved3[3] = 0;

	ucb_PFlash.Confirm       = 0x43211234;
	ucb_PFlash.reserved4     = 0;
	ucb_PFlash.COPY_Confirm  = 0x43211234;

	Disable_Wdg_F = TRUE;

	while(Disable_Wdg_F == TRUE)
	{
		// do nothing
	};	

	//erase the UCB_DBG, 1KB SIZE.
	ret = FlsLoader_Erase((uint32)UCB_PFLASH_ADDRESS, 1);

	Disable_Wdg_F = TRUE;

	while(Disable_Wdg_F == TRUE)
	{
		SER_WDT_MCP131();
	};

	Mcal_EnableAllInterrupts();
	Stm_EnableModule ( STM_INSTANCE_ID );
	Stm_EnableAlarm ( STM_INSTANCE_ID, 0U, 0U, STM_80MHZ_1MS ( 10U ), Isr1ms );
	if(ret == 0)
	{
	//program the UCB_DBG
		ret = FlsLoader_Write((uint32)UCB_PFLASH_ADDRESS, UCB_PFLASH_SIZE, (uint8 *)(&ucb_PFlash.PROCONP0.U));
		if(ret != 0)
		{
			ret = 1;
		}
	}
	else
	{
		ret = 1;
	}

	return ret;
}