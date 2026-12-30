#include "Dcm_Dsp.h"
#include "Dcm_Types.h"
#include "Dcm_Internel.h"
#include "Appl.h"
#include "FBL.h"
#include "Platform_Types.h"
#include "Algorithmif.h"
#include "Mcal_TcLib.h"
typedef struct 
{

    uint32 address;
    uint8 blockId;
    uint8 currentblockId;

} Dcm_DspProgramType;

typedef struct
{
    uint8 KeyAttempt;
    uint8 SeedAttempt;
} SecAttemptType;


typedef struct {

    uint8 attempt;
    SecAttemptType SecAttempt;


    boolean seedReq;


    uint8 seedIdReq;


    SecM_SeedType seed;

    uint32 securityattTimerList[DCM_SECURITY_NUM];
    uint32 securityattTimerInit;

} Dcm_DspSecurityType;



static Dcm_DspProgramType dcmDspProgram;
static Dcm_DspSecurityType dcmDspSec;

static uint32 Dcm_Get4Byte ( const uint8* data );

static void Dcm_Set4Byte ( uint8* destData,
                           const uint32 sourceData );

static boolean Dcm_CheckSubFuncSession ( const Dcm_SessionType * sessionTable );

static boolean Dcm_CheckMsgLength ( const uint16 minlength,
                                    const uint16 receivedLength );
static boolean Dcm_CheckMsgMinLength ( const uint16 minlength,
                                       const uint16 receivedLength );

static boolean Dcm_CheckSecurityCondition ( const Dcm_SecurityType * secLevTable );

static boolean Dcm_CheckSubFuncFind ( const boolean find,
                                      const Dcm_BuffType * rxBuff );

static boolean Dcm_CheckConditionCorrect ( const boolean condition );

static boolean Dcm_CheckReqOutOfRange ( const boolean condition );

static void Dcm_RequestSeed ( const Dcm_SecurityRowType * secTablePtr,
                              const Dcm_BuffType * rxBuff,
                              Dcm_BuffType * txBuff );

static void Dcm_SendKey ( const Dcm_SecurityRowType * secTablePtr,
                          const Dcm_BuffType * rxBuff,
                          Dcm_BuffType * txBuff );

static boolean Dcm_SecAttemptIncrease ( uint8 Id );
static void Dcm_SecAttemptClear( uint8 SeedId );

void Dcm_GetHashValue ( uint8 * hashValue, uint16 hashLength);


void Dcm_SyncSecAttemptCount(void)
{
	uint8 Index;

	//dcmDspSec.SecAttempt[DCM_APP_SEC_INDEX] = FBL_GetAppSecAttCnt() > DCM_SECURITY_ATTEMPT_NUM ? DCM_SECURITY_ATTEMPT_NUM : FBL_GetAppSecAttCnt();
	dcmDspSec.SecAttempt.KeyAttempt = FBL_GetBtSecKeyAttCnt() > DCM_SECURITY_ATTEMPT_NUM ? DCM_SECURITY_ATTEMPT_NUM : FBL_GetBtSecKeyAttCnt();
    dcmDspSec.SecAttempt.SeedAttempt = FBL_GetBtSecSeedAttCnt() > DCM_SECURITY_ATTEMPT_NUM ? DCM_SECURITY_ATTEMPT_NUM : FBL_GetBtSecSeedAttCnt();

    for(Index = 0U;Index < DCM_SECURITY_NUM;Index++)
    {
    	if(dcmDspSec.SecAttempt.SeedAttempt  >= DCM_SECURITY_ATTEMPT_NUM)
    	{
		
			if((Dcm_GetSecurityTimerExpired(Dcm_SecurityRow[Index].reqSeedId) == TRUE))
    		{
    		   Dcm_StartSecurityTimer (Dcm_SecurityRow[Index].reqSeedId, DCM_SECURITY_TIME );
			}

    	}

        if(dcmDspSec.SecAttempt.KeyAttempt  >= DCM_SECURITY_ATTEMPT_NUM)
    	{
		
			if((Dcm_GetSecurityTimerExpired(Dcm_SecurityRow[Index].sendKeyId) == TRUE))
    		{
    		   Dcm_StartSecurityTimer (Dcm_SecurityRow[Index].sendKeyId, DCM_SECURITY_TIME );
			}

    	}
    }
}

void Dcm_DspInit ( void ) {

	uint8 Index;

    dcmDspProgram.blockId = 0x00U;
    dcmDspProgram.currentblockId = 0x00U;


    dcmDspProgram.address = 0x00U;
#if 0

    if ( Appl_SA_MUTE == 0 ) {

        dcmDspSec.attempt = DCM_SECURITY_ATTEMPT_NUM;
    } else {
        dcmDspSec.attempt = 0U;
    }

#endif

    dcmDspSec.seedReq = FALSE;

    for(Index = 0U;Index < DCM_SECURITY_NUM;Index++)
    {
    	dcmDspSec.SecAttempt.SeedAttempt = 0U;
        dcmDspSec.SecAttempt.KeyAttempt = 0U;
    }

    return;
}
void Dcm_RecvMsg10 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) {
    boolean positiveRspReq = TRUE;
    Dcm_SessionType sessionValue = rxBuff->pduInfo.SduDataPtr[1];
    uint8 sessionTableIndex = DCM_SESSION_NUM;
    const Dcm_SessionRowType * sessionTablePtr = Dcm_SessionRow;
    boolean sessionFind = FALSE;
    boolean processContinue = TRUE;


    processContinue = Dcm_CheckMsgMinLength ( 0x02U, rxBuff->pduInfo.SduLength );

    if ( TRUE == processContinue ) {
#if(0U == DCM_PHY_SUPPRESSPOSITVERESPONSEBIT)




        if ( DCM_RX_FUNC_PDU_ID == rxBuff->pduId ) {

            sessionValue &= DCM_RSP_CLEAR_REQUIRED;


            if ( ( rxBuff->pduInfo.SduDataPtr[1] & DCM_RSP_NOT_REQUIRED ) > 0x00u ) {
                positiveRspReq = FALSE;
            }
        }

#else

        sessionValue &= DCM_RSP_CLEAR_REQUIRED;


        if ( ( rxBuff->pduInfo.SduDataPtr[1] & DCM_RSP_NOT_REQUIRED ) > 0x00u ) {
            positiveRspReq = FALSE;
        }

#endif
        if(rxBuff->pduId == DCM_RX_PHY_PDU_ID)
        {
        	sessionTablePtr = Dcm_SessionRow;
			while ( ( sessionTableIndex > 0 ) && ( FALSE == sessionFind ) ) {
				sessionTableIndex --;

				if ( sessionValue == sessionTablePtr->sessionType ) {
					sessionFind = TRUE;
				} else {
					sessionTablePtr ++;
				}
			}


			processContinue = Dcm_CheckSubFuncFind ( sessionFind, rxBuff );
        }
        else
        {
        	sessionTablePtr = Dcm_FuncAddrSessionRow;
			while ( ( sessionTableIndex > 0 ) && ( FALSE == sessionFind ) ) {
				sessionTableIndex --;

				if ( sessionValue == sessionTablePtr->sessionType ) {
					sessionFind = TRUE;
				} else {
					sessionTablePtr ++;
				}
			}

			if(sessionFind == TRUE)
			{
				processContinue = TRUE;
			}
			else
			{
				Dcm_ServiceFinish();
				processContinue = FALSE;
			}
        }
    }



    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckSubFuncSession ( sessionTablePtr->sessionSupp );
    }

    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckSecurityCondition ( sessionTablePtr->securitySupp );
    }

    if ( TRUE == processContinue ) {
		processContinue = Dcm_CheckMsgLength ( 0x02U, rxBuff->pduInfo.SduLength );
    }

    if ( TRUE == processContinue ) {
        switch ( sessionValue ) {
        case DCM_SESSION_DEFAULT: {
            if ( Dcm_GetSessionMode() == DCM_SESSION_PROGRAMMING ) {
                //Dcm_SetDefaultSessionResetFlag();
                //Dcm_StartResetTimer ( DCM_P2MAX_TIME * 0x02u );
                HardWare_Reset_Flag = TRUE;
                Dcm_StartResetTimer ( 10 );

                Dcm_SetSessionMode ( sessionValue );

                Dcm_SetSecurityLevel ( DCM_SECURITY_LOCKED );

                if ( TRUE == positiveRspReq ) {

                    txBuff->pduInfo.SduDataPtr[0] = 0x50u;
                    txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
                    txBuff->pduInfo.SduDataPtr[2] = ( uint8 ) ( ( ( uint16 ) DCM_P2MAX_TIME ) >> 0x08u );
                    txBuff->pduInfo.SduDataPtr[3] = ( uint8 ) DCM_P2MAX_TIME;

                    txBuff->pduInfo.SduDataPtr[4] = ( uint8 ) ( ( uint16 ) ( DCM_P2SMAX_TIME / 10U ) >> 0x08U );
                    txBuff->pduInfo.SduDataPtr[5] = ( uint8 ) ( ( uint16 ) ( DCM_P2SMAX_TIME / 10U ) & 0x00FFU );
                    txBuff->pduInfo.SduLength = 0x06u;
                    Dcm_SendRsp();
                } else {

                    Dcm_ServiceFinish();
                }
                //Dcm_SendPendingNrc();
            } else {
                Dcm_SetSessionMode ( sessionValue );

                Dcm_SetSecurityLevel ( DCM_SECURITY_LOCKED );

                if ( TRUE == positiveRspReq ) {

                    txBuff->pduInfo.SduDataPtr[0] = 0x50u;
                    txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
                    txBuff->pduInfo.SduDataPtr[2] = ( uint8 ) ( ( ( uint16 ) DCM_P2MAX_TIME ) >> 0x08u );
                    txBuff->pduInfo.SduDataPtr[3] = ( uint8 ) DCM_P2MAX_TIME;

                    txBuff->pduInfo.SduDataPtr[4] = ( uint8 ) ( ( uint16 ) ( DCM_P2SMAX_TIME / 10U ) >> 0x08U );
                    txBuff->pduInfo.SduDataPtr[5] = ( uint8 ) ( ( uint16 ) ( DCM_P2SMAX_TIME / 10U ) & 0x00FFU );
                    txBuff->pduInfo.SduLength = 0x06u;
                    Dcm_SendRsp();
                } else {

                    Dcm_ServiceFinish();
                }
            }
        } break;

        case DCM_SESSION_PROGRAMMING: 
        {
        	if(FL_ProgConditionPass() == TRUE)
        	{
				Dcm_SetSessionMode ( sessionValue );
				Dcm_SetSecurityLevel ( DCM_SECURITY_LOCKED );
				Appl_StartMaxBootRunTimer();

                dcmDspSec.seedReq = FALSE;

				if ( TRUE == positiveRspReq ) 
                {
					txBuff->pduInfo.SduDataPtr[0] = 0x50u;
					txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
					txBuff->pduInfo.SduDataPtr[2] = ( uint8 ) ( ( ( uint16 ) DCM_P2MAX_TIME ) >> 0x08u );
					txBuff->pduInfo.SduDataPtr[3] = ( uint8 ) DCM_P2MAX_TIME;

					txBuff->pduInfo.SduDataPtr[4] = ( uint8 ) ( ( uint16 ) ( DCM_P2SMAX_TIME / 10U ) >> 0x08U );
					txBuff->pduInfo.SduDataPtr[5] = ( uint8 ) ( ( uint16 ) ( DCM_P2SMAX_TIME / 10U ) & 0x00FFU );
					txBuff->pduInfo.SduLength = 0x06u;
					Dcm_SendRsp();
				} 
                else 
                {
					Dcm_ServiceFinish();
				}
        	}
        	else
        	{
        		Dcm_SendNcr ( DCM_E_CONDITION_NOT_CORRECT );
        	}
        } break;

        default: {
            Dcm_SetSessionMode ( sessionValue );

            Dcm_SetSecurityLevel ( DCM_SECURITY_LOCKED );

            if ( TRUE == positiveRspReq ) {

                txBuff->pduInfo.SduDataPtr[0] = 0x50u;
                txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
                txBuff->pduInfo.SduDataPtr[2] = ( uint8 ) ( ( ( uint16 ) DCM_P2MAX_TIME ) >> 0x08u );
                txBuff->pduInfo.SduDataPtr[3] = ( uint8 ) DCM_P2MAX_TIME;

                txBuff->pduInfo.SduDataPtr[4] = ( uint8 ) ( ( uint16 ) ( DCM_P2SMAX_TIME / 10U ) >> 0x08U );
                txBuff->pduInfo.SduDataPtr[5] = ( uint8 ) ( ( uint16 ) ( DCM_P2SMAX_TIME / 10U ) & 0x00FFU );
                txBuff->pduInfo.SduLength = 0x06u;
                Dcm_SendRsp();
            } else {

                Dcm_ServiceFinish();
            }
        } break;
        }
    }

    return;
}
void Dcm_RecvMsg11 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) {
    boolean positiveRspReq = TRUE;
    Dcm_ResetType resetValue = rxBuff->pduInfo.SduDataPtr[1];
    uint8 resetTableIndex = DCM_RESET_NUM;
    const Dcm_ResetRowType * resetTablePtr = Dcm_ResetRow;
    boolean resetFind = FALSE;
    boolean processContinue = TRUE;

    processContinue = Dcm_CheckMsgMinLength( 0x02u, rxBuff->pduInfo.SduLength );

    if(processContinue == TRUE)
    {
#if(0U == DCM_PHY_SUPPRESSPOSITVERESPONSEBIT)
        if ( DCM_RX_FUNC_PDU_ID == rxBuff->pduId ) {

            resetValue &= DCM_RSP_CLEAR_REQUIRED;


            if ( ( rxBuff->pduInfo.SduDataPtr[1] & DCM_RSP_NOT_REQUIRED ) > 0x00u ) {
                positiveRspReq = FALSE;
            }
        }

#else

        resetValue &= DCM_RSP_CLEAR_REQUIRED;


        if ( ( rxBuff->pduInfo.SduDataPtr[1] & DCM_RSP_NOT_REQUIRED ) > 0x00u ) {
            positiveRspReq = FALSE;
        }  

#endif
        while ( ( resetTableIndex > 0 ) && ( FALSE == resetFind ) ) {
            resetTableIndex --;

            if ( resetValue == resetTablePtr->resetType ) {
                resetFind = TRUE;
            } else { 
                resetTablePtr ++;
            }
        }


        processContinue = Dcm_CheckSubFuncFind ( resetFind, rxBuff );
    }

    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckSubFuncSession ( resetTablePtr->sessionSupp );
    }

    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckSecurityCondition ( resetTablePtr->securitySupp );
    }

    if ( TRUE == processContinue )
    {
		processContinue = Dcm_CheckMsgLength ( 0x02u, rxBuff->pduInfo.SduLength );
    }

    if ( TRUE == processContinue ) {
        HardWare_Reset_Flag = TRUE;
        //Dcm_StartResetTimer ( DCM_P2MAX_TIME * 0x02u );
        Dcm_StartResetTimer ( 50 );//10
        if ( TRUE == positiveRspReq ) {


            txBuff->pduInfo.SduDataPtr[0] = 0x51u;
            txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
            txBuff->pduInfo.SduLength = 0x02u;
            Dcm_SendRsp();

        } else {

            Dcm_ServiceFinish();
        }
    }

    return;
}

#if(DCM_READDID_PBL_NUM > 0)
void Dcm_RecvMsg22 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) {
    uint16 readDid = 0x0000U;
    uint8 readTableIndex = DCM_READDID_PBL_NUM;
    const Dcm_ReadDidRowType * readTablePtr = NULL;
    if (TRUE == FL_ReadflsDriverStatus())
    {
       readTablePtr = &Dcm_ReadDidRow_SBL[0];
    }
    else
    {
        readTablePtr = &Dcm_ReadDidRow_PBL[0];
    }

    boolean didFind = FALSE;
    boolean processContinue = TRUE;

    processContinue = Dcm_CheckMsgLength ( 0x03U, rxBuff->pduInfo.SduLength );

    if ( TRUE == processContinue ) {
        if( rxBuff->pduInfo.SduLength <= 8)
        {
        readDid = ( ( uint16 ) rxBuff->pduInfo.SduDataPtr[1] ) << 0x08u;
        readDid += ( uint16 ) rxBuff->pduInfo.SduDataPtr[2];
        }
        while ( ( readTableIndex > 0U ) && ( FALSE == didFind ) ) {
            readTableIndex --;

            if ( readDid == readTablePtr->DID ) {
                didFind = TRUE;
            } else {
                readTablePtr ++;
            }
        }


        processContinue = Dcm_CheckReqOutOfRange ( didFind );
    }

    if ( TRUE == processContinue ) {

        /*processContinue =*/ Dcm_CheckSecurityCondition ( readTablePtr->securitySupp );
        // processContinue = TRUE;

    }

    if(readDid == 0xD010U)
    {    
        if ( TRUE == processContinue ) 
        {
            if(CheckProductionKeyValid() != TRUE)
            {   
                processContinue = FALSE;
                Dcm_SendNcr(DCM_E_CONDITION_NOT_CORRECT);
            }
            else
            {
                memset(&NvMBuf_Production_Key,0,sizeof(NvMBuf_Production_Key));
            }
        }

    }


    if ( TRUE == processContinue ) {
        uint16 readLength;


        readLength = readTablePtr->readDataFct ( &txBuff->pduInfo.SduDataPtr[3] );

        txBuff->pduInfo.SduDataPtr[0] = 0x62u;
        txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
        txBuff->pduInfo.SduDataPtr[2] = rxBuff->pduInfo.SduDataPtr[2];
        txBuff->pduInfo.SduLength = 0x03u + readLength;
        Dcm_SendRsp();
    }

    return;
}
#endif
void Dcm_RecvMsg2E ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) {
    uint8 writeTableIndex = DCM_WRITEDID_NUM;
    uint16 writeDid;

    boolean didFind = FALSE;
    boolean processContinue = TRUE;

    const Dcm_WriteDidRowType * writeTablePtr = NULL;
    if (TRUE == FL_ReadflsDriverStatus())
    {
        writeTablePtr = Dcm_WriteDidRow;
    }
    else
    {
        processContinue = FALSE;
        Dcm_SendNcr ( DCM_E_SERVICE_NOT_SUPPORTED );
    }

    if(TRUE == processContinue)
    {
        processContinue = Dcm_CheckMsgMinLength ( 0x04U, rxBuff->pduInfo.SduLength );
    }


    if ( TRUE == processContinue ) {

        writeDid = ( ( uint16 ) rxBuff->pduInfo.SduDataPtr[1] ) << 0x08u;
        writeDid += ( uint16 ) rxBuff->pduInfo.SduDataPtr[2];


        while ( ( writeTableIndex > 0 ) && ( FALSE == didFind ) ) {
            writeTableIndex --;

            if ( writeDid == writeTablePtr->DID ) {
                didFind = TRUE;
            } else {
                writeTablePtr ++;
            }
        }


        processContinue = Dcm_CheckReqOutOfRange ( didFind );
    }


    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckMsgLength ( writeTablePtr->dataLength + 0x03U, rxBuff->pduInfo.SduLength );
    }

    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckSecurityCondition ( writeTablePtr->securitySupp );
    }

    if ( TRUE == processContinue ) {
        FL_ResultType writeRet;


        writeRet = writeTablePtr->writeDataFct ( &rxBuff->pduInfo.SduDataPtr[3], writeTablePtr->dataLength );

        switch ( writeRet ) {
        case FL_FAILED : {

            Dcm_SendNcr ( DCM_E_GENERAL_PROGRAMMING_FAILURE );
        } break;

        case FL_INVALID_DATA : {

            Dcm_SendNcr ( DCM_E_REQUEST_OUT_OF_RANGE );
        } break;

        case FL_ERR_DATA:
        {
            Dcm_SendNcr ( DCM_E_CONDITION_NOT_CORRECT );
        }break;

        case FL_OK : {

            ;
        } break;

        default : {

            Dcm_SendNcr ( DCM_E_REQUEST_OUT_OF_RANGE );
        } break;
        }

    }

    return;
}
void Dcm_RecvMsg27 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) {

    Dcm_SessionType secId = rxBuff->pduInfo.SduDataPtr[1];
    uint8 secTableIndex = DCM_SECURITY_NUM;
    const Dcm_SecurityRowType * secTablePtr = Dcm_SecurityRow;
    boolean secIdFind = FALSE;
    boolean processContinue = TRUE;

    processContinue = Dcm_CheckMsgMinLength ( 2U, rxBuff->pduInfo.SduLength );

    if ( TRUE == processContinue ) {

        while ( ( secTableIndex > 0 ) && ( FALSE == secIdFind ) ) {
            secTableIndex --;

            if ( ( secId == secTablePtr->reqSeedId ) ||
                    ( secId == secTablePtr->sendKeyId ) ) {
                secIdFind = TRUE;
            } else {
                secTablePtr ++;
            }
        }


        processContinue = Dcm_CheckSubFuncFind ( secIdFind, rxBuff );
    }

    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckSubFuncSession ( secTablePtr->sessionSupp );
    }

    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckSecurityCondition ( secTablePtr->securitySupp );
    }
    else
    {
    	if (( secId != secTablePtr->reqSeedId ) && \
    			(TRUE == dcmDspSec.seedReq) && \
				( dcmDspSec.seedIdReq == secTablePtr->reqSeedId ))
    	{
    		(void)Dcm_SecAttemptIncrease(secId);
    	}
    }

    if ( TRUE == processContinue ) {

		if ( secId == secTablePtr->reqSeedId ) {
			Dcm_RequestSeed ( secTablePtr, rxBuff, txBuff );
		} 
        else
        {
			Dcm_SendKey ( secTablePtr, rxBuff, txBuff );
		}
    } 
    else 
    {
        dcmDspSec.seedReq = FALSE;
    }


    return;
}

#if (DCM_COM_CONTROL_NUM > 0)
void Dcm_RecvMsg28 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) {
#if 1
    Dcm_ComControlType controlValue = rxBuff->pduInfo.SduDataPtr[1];
    uint8 comTableIndex = DCM_COM_CONTROL_NUM;
    const Dcm_ComControlRowType * comTablePtr = Dcm_ComControlRow;
    boolean controlTypeFind = FALSE;
    boolean processContinue = TRUE;
    boolean positiveRspReq = TRUE;

    processContinue = Dcm_CheckMsgMinLength ( 0x02u, rxBuff->pduInfo.SduLength );

    if ( TRUE == processContinue )
    {
		controlValue &= DCM_RSP_CLEAR_REQUIRED;


		if ( ( rxBuff->pduInfo.SduDataPtr[1] & DCM_RSP_NOT_REQUIRED ) > 0x00u ) {
			positiveRspReq = FALSE;
		}


		while ( ( comTableIndex > 0 ) && ( FALSE == controlTypeFind ) ) {
			comTableIndex --;

			if ( controlValue == comTablePtr->controlType ) {
				controlTypeFind = TRUE;
			} else {
				comTablePtr ++;
			}
		}
		processContinue = Dcm_CheckSubFuncFind ( controlTypeFind, rxBuff );
    }

    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckSubFuncSession ( comTablePtr->sessionSupp );
    }

    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckSecurityCondition ( comTablePtr->securitySupp );
    }

    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckMsgLength ( 0x03u, rxBuff->pduInfo.SduLength );
    }


    if ( TRUE == processContinue ) {
        Dcm_CommunicationType communicationType = rxBuff->pduInfo.SduDataPtr[2];


        if ( DCM_NORMAL_COM_MESSAGES == communicationType ) {

            if ( positiveRspReq == TRUE ) {
                txBuff->pduInfo.SduDataPtr[0] = 0x68u;
                txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
                txBuff->pduInfo.SduLength = 0x02u;
                Dcm_SendRsp();
            } else {
                Dcm_ServiceFinish();
            }
        } else {

            Dcm_SendNcr ( DCM_E_REQUEST_OUT_OF_RANGE );
        }
    }

#endif
    Dcm_ServiceFinish();
    return;
}
#endif
uint8 ApphashValueBuffer = 0;


typedef struct 
{
    uint32 VerificationBlockAddr;
    uint32 VerificationBlockSize;
} VerificationBlockTableCheck;

VerificationBlockTableCheck VerCheck = {0,0};

void Dcm_RecvMsg34 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) {
    boolean processContinue = TRUE;


    processContinue = Dcm_CheckMsgMinLength ( 0x05U, rxBuff->pduInfo.SduLength );

    if ( TRUE == processContinue ) {
        uint8 formatId = rxBuff->pduInfo.SduDataPtr[1];
        uint8 dataFormat = rxBuff->pduInfo.SduDataPtr[2];

        if ( ( 0x00U != formatId && 0x10U != formatId ) || ( 0x44U != dataFormat ) ) 
        {
            processContinue = FALSE;
            Dcm_SendNcr ( DCM_E_REQUEST_OUT_OF_RANGE );
        }
        else
        {
            if( 0x10U == formatId )
            {
                FBL_SetCompressionMode(TRUE);
            }
            else if( 0x00U == formatId )
            {
                FBL_SetCompressionMode(FALSE);
            }
            else
            {
                /*do nothing*/
            }
        }
    }

    if ( TRUE == processContinue ) {
        processContinue = Dcm_CheckMsgLength ( 0x0Bu, rxBuff->pduInfo.SduLength );
    }

    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckSecurityCondition ( Dcm_DownloadRow.securitySupp );
    }

    if ( TRUE == processContinue ) {
        uint32 programSize;
        FL_ResultType requestRet = 0;

        dcmDspProgram.blockId = 0x00u;

        dcmDspProgram.address = FL_ADDR_CONVERT ( Dcm_Get4Byte ( &rxBuff->pduInfo.SduDataPtr[3] ) );

        programSize = Dcm_Get4Byte ( &rxBuff->pduInfo.SduDataPtr[7] );

        if(dcmDspProgram.address == FL_DEV_SBL_FDB_ADDR)
        {
            VerCheck.VerificationBlockSize = programSize;
            VerCheck.VerificationBlockAddr = FL_DEV_SBL_FDB_ADDR;
            if(TRUE == FL_ReadflsDriverStatus() || FBL_GetCompressionMode() == TRUE /*TCO71737*/)
            {
                requestRet = FL_ERR_ADDR_LENGTH;
            }
        }
        else if (dcmDspProgram.address == FL_DEV_APP_FDB_ADDR )
        {
            if(FALSE == FL_ReadflsDriverStatus() || FBL_GetCompressionMode() == TRUE /*TCO71737*/)
            {
                requestRet = FL_ERR_ADDR_LENGTH;
            }
            else
            {
                VerCheck.VerificationBlockSize = programSize;
                VerCheck.VerificationBlockAddr = FL_DEV_APP_FDB_ADDR;
            }
        }
        else
        {
            VerCheck.VerificationBlockSize = 0;
            VerCheck.VerificationBlockAddr = 0;
        }

        if(FL_OK == requestRet)
        {
            requestRet = FL_DownloadRequestValid ( dcmDspProgram.address, programSize );
        }

        if ( FL_OK == requestRet ) 
        {
            Calculate_hash_start(ZY_MBEDTLS_MD_SHA256);

            txBuff->pduInfo.SduDataPtr[0] = 0x74u;
            txBuff->pduInfo.SduDataPtr[1] = 0x20u;
            txBuff->pduInfo.SduDataPtr[2] = ( uint8 ) ( (DCM_RX_BUF_SIZE & 0x0000FF00U) >> 0x08u );
            txBuff->pduInfo.SduDataPtr[3] = ( uint8 ) (DCM_RX_BUF_SIZE & 0x000000FFU);
            txBuff->pduInfo.SduLength = 0x04u;
            Dcm_SendRsp();
            if(dcmDspProgram.address == FL_DEV_APP_FDB_ADDR)
            {
                ApphashValueBuffer = 1;
            }
        }
        else 
        {
        	switch(requestRet)
        	{
				case FL_ERR_SEQUENCE :
				{
					Dcm_SendNcr ( DCM_E_CONDITION_NOT_CORRECT );
				} break;
				case FL_NO_FINGERPRINT :
				case FL_UNERASED:
				case FL_NO_FLASHDRIVER:
				{
					Dcm_SendNcr ( DCM_E_UPLOAD_DOWNLOAD_NOT_ACCEPTED );
				} break;
				case FL_ERR_ADDR_LENGTH:
				default :
				{
					Dcm_SendNcr ( DCM_E_REQUEST_OUT_OF_RANGE );
				} break;
        	}

        }
    }

    return;
}
void Dcm_RecvMsg36 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) {
    boolean processContinue = TRUE;



	processContinue = Dcm_CheckMsgMinLength ( 0x03u, rxBuff->pduInfo.SduLength );
    if ( TRUE == processContinue )
    {
		processContinue = Dcm_CheckSecurityCondition ( Dcm_DownloadRow.securitySupp );
    }

    if ( TRUE == processContinue ) 
    {
        if(CFTXSuccessFlag == TRUE)
        {
            FL_ResultType FL_SeqChkRsl = FL_OK;
            FL_SeqChkRsl = FL_SeqChkTransferStep();

            if ( FL_OK != FL_SeqChkRsl ) {
                processContinue = FALSE;
                Dcm_SendNcr ( DCM_E_REQUEST_SEQUENCE_ERROR );
            } else {
                ;
            }
        }
    }

    if ( TRUE == processContinue ) 
    {
        uint8 dataBlockId = rxBuff->pduInfo.SduDataPtr[1];
        // uint8 BlockRepeatCount;
        if ( 0xFFu == dcmDspProgram.blockId ) 
        {
            dcmDspProgram.blockId = 0;
        } 
        else 
        {
            dcmDspProgram.blockId ++;
        }

        if ( dcmDspProgram.blockId != dataBlockId ) 
        {
        	if(dcmDspProgram.currentblockId == dataBlockId)
        	{
                /* if the response frame is not arrived in bus, then can receive the same block again. */
                // if(CFTXSuccessFlag == FALSE)
                // {
                    // BlockRepeatCount++;
                    // if(BlockRepeatCount < 5)
                    // {
                        if ( 0xFFu == dcmDspProgram.currentblockId ) 
                        {
                            dcmDspProgram.blockId = 0;
                        } 
                        else 
                        {
                            if(dcmDspProgram.blockId > 0)
                            {
                                dcmDspProgram.blockId --;
                            }
                            else
                            {
                                
                            }
                            //dcmDspProgram.blockId = dcmDspProgram.currentblockId++;
                        }
                        txBuff->pduInfo.SduDataPtr[0] = 0x76u;
                        txBuff->pduInfo.SduDataPtr[1] = dataBlockId;
                        txBuff->pduInfo.SduLength = 0x02u;
                        Dcm_SendRsp();
                    //}
                    // else
                    // {
                    //     dcmDspProgram.blockId = 0;
                    //     dcmDspProgram.currentblockId = 0;
                    //     BlockRepeatCount = 0;
                    //     FL_InitState();
                    //     Dcm_SendNcr ( DCM_E_WRONG_BLOCK_SEQUENCE_COUNTER );
                    // }
                // }
                // else
                // {
                //     dcmDspProgram.blockId = 0;
                //     dcmDspProgram.currentblockId = 0;
                //     BlockRepeatCount = 0;
                //     FL_InitState();
                //     Dcm_SendNcr ( DCM_E_TRANSFER_DATA_SUSPENDED );
                // }
        	}
        	else
        	{
				dcmDspProgram.blockId = 0;
				dcmDspProgram.currentblockId = 0;
				FL_InitState();
				Dcm_SendNcr ( DCM_E_WRONG_BLOCK_SEQUENCE_COUNTER );
        	}

        } 
        else 
        {
            uint32 programSize = ( uint32 ) rxBuff->pduInfo.SduLength - 0x02uL;

            if (VerCheck.VerificationBlockAddr == FL_DEV_SBL_FDB_ADDR)
            {
                if (programSize != VerCheck.VerificationBlockSize)
                {
                    Serv3103Flag.VerCheckFlag = FALSE;
                }
            }
            
            if (VerCheck.VerificationBlockAddr == FL_DEV_SBL_FDB_ADDR)
            {
                if (programSize != VerCheck.VerificationBlockSize)
                {
                    Serv3103Flag.VerCheckFlag = FALSE;
                }
            }
            
            

            FL_ResultType programRet;
            programRet = FL_FlashProgramRegion ( dcmDspProgram.address, \
                                                 &rxBuff->pduInfo.SduDataPtr[2], \
                                                 programSize );

            dcmDspProgram.address += programSize;
            if ( FL_ERR_SEQUENCE == programRet ) 
            {

                Dcm_SendNcr ( DCM_E_REQUEST_OUT_OF_RANGE );
            } 
            else if ( FL_ERR_ADDR_LENGTH == programRet ) 
            {
                Dcm_SendNcr ( DCM_E_TRANSFER_DATA_SUSPENDED );
            } 
            else 
            {
            	dcmDspProgram.currentblockId = dataBlockId;
                // BlockRepeatCount = 0;
            }
        }
        /* The flag is reset to false to receive the next block */
        CFTXSuccessFlag = FALSE;
    }

    return;
}

void Dcm_RecvMsg37 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) {
    boolean processContinue = TRUE;


    if ( FL_OK != FL_SeqChkExitTransferStep() ) {
        processContinue = FALSE;

        Dcm_SendNcr ( DCM_E_REQUEST_SEQUENCE_ERROR );
    }

    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckMsgLength ( 0x01u, rxBuff->pduInfo.SduLength );
    }

    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckSecurityCondition ( Dcm_DownloadRow.securitySupp );
    }

    if ( TRUE == processContinue ) {
        FL_ResultType programRet;


        programRet = FL_ExitTransferData();

        if ( FL_OK == programRet ) {

            Enable_Interrupt_Wdg_F = TRUE;
            Calculate_hash_finish(hahValueBuffer);
            Enable_Interrupt_Wdg_F = FALSE;

            switch ( FL_BlkInfo[BlockNumber].FL_Memory )
            {
                case FL_App:
                {
                    memcpy(AppHashValueBuffer, hahValueBuffer, 32);
                }
                break;

                case FL_Parameter:
                {
                    memcpy(CalHashValueBuffer, hahValueBuffer, 32);
                }
                break;

                case FL_FlashDriver:
                {
                    memcpy(SBLHashValueBuffer, hahValueBuffer, 32);
                }
                break;
            }

            txBuff->pduInfo.SduDataPtr[0] = 0x77u;
            txBuff->pduInfo.SduLength = 0x01u;
            Dcm_SendRsp();
        } else {

            Dcm_SendNcr ( DCM_E_REQUEST_SEQUENCE_ERROR );
        }
    }

    return;
}

void Dcm_RecvMsg31 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) {
    boolean processContinue = TRUE;
    uint16 routineIdValue;
    const Dcm_RoutineControlRowType * routineTablePtr = NULL_PTR;

    uint8 routineControlValue = rxBuff->pduInfo.SduDataPtr[1];  
    uint8 routineTableIndex = DCM_ROUTINE_CONTROL_NUM;

    if(routineControlValue == 0x01)
    {
        routineTablePtr = Dcm_RoutineControlRow;
    }else if(routineControlValue == 0x03)
    {
        routineTablePtr = DCM_RoutineControlRow_03;
    }
    else
    {
        
        routineTablePtr = Dcm_RoutineControlRow;
        
    }
    processContinue = Dcm_CheckMsgMinLength ( 0x04U, rxBuff->pduInfo.SduLength );


    if ( TRUE == processContinue ) {
        boolean routineIdFind = FALSE;


        routineIdValue = ( ( uint16 ) rxBuff->pduInfo.SduDataPtr[2] ) << 0x08u;
        routineIdValue += ( uint16 ) rxBuff->pduInfo.SduDataPtr[3];

        while ( ( routineTableIndex > 0 ) && ( FALSE == routineIdFind ) ) {
            routineTableIndex --;

            if ( ( routineIdValue == routineTablePtr->routineId ) &&
                    ( ( DCM_RX_PHY_PDU_ID == rxBuff->pduId ) ||
                      ( ( DCM_RX_FUNC_PDU_ID == rxBuff->pduId ) &&
                        ( TRUE == routineTablePtr->funcAddrSupp ) ) ) ) {
                routineIdFind = TRUE;
            } else {
                routineTablePtr ++;
            }
        }

        processContinue = Dcm_CheckReqOutOfRange ( routineIdFind );

    }

    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckSubFuncSession ( routineTablePtr->sessionSupp );
    }


    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckSecurityCondition ( routineTablePtr->securitySupp );
    }


    if ( TRUE == processContinue ) {

        if (( DCM_START_ROUTINE == routineControlValue ) || (0x03 == routineControlValue)){

        }
        else
        {
            processContinue = Dcm_CheckSubFuncFind ( FALSE, rxBuff );
        }
    }

    if ( TRUE == processContinue ) {

            processContinue = Dcm_CheckMsgLength ( 0x04U + ( uint16 ) routineTablePtr->optionLength,
                                               rxBuff->pduInfo.SduLength );
    }

    if ( TRUE == processContinue ) {

        txBuff->pduInfo.SduDataPtr[0] = 0x71u;
        txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
        txBuff->pduInfo.SduDataPtr[2] = rxBuff->pduInfo.SduDataPtr[2];
        txBuff->pduInfo.SduDataPtr[3] = rxBuff->pduInfo.SduDataPtr[3];


        routineTablePtr->routineControl ( rxBuff, txBuff );
    }

    return;
}
void Dcm_Verifysignature ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) 
{
    FL_ResultType checksumRet;

    checksumRet = FL_CheckSumRoutine ( &rxBuff->pduInfo.SduDataPtr[4] );
    
    /* TC071738 */
    if(checksumRet == FL_OK)
    {
        if(rsa_pass_flag == TRUE)
        {
            checksumRet = FL_ERR_SEQUENCE;
        }
        else
        {
            rsa_pass_flag = TRUE;
        }
    }

    if ( FL_OK == checksumRet ) 
    {

        Dcm_SendPendingNrc();     

    #if RECV_MSG31_01020202
        txBuff->pduInfo.SduDataPtr[0] = 0x71u;
        txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
        txBuff->pduInfo.SduDataPtr[2] = rxBuff->pduInfo.SduDataPtr[2];
        txBuff->pduInfo.SduDataPtr[3] = rxBuff->pduInfo.SduDataPtr[3];
        txBuff->pduInfo.SduDataPtr[4] = 0x02U;
        txBuff->pduInfo.SduLength = 0x05u;
        Dcm_SendRsp(); 

        for(uint16 i = 0; i < 1000; i++)
        {
            Appl_UpdateTriggerCondition();
        }
    #endif
    } 
    else if ( FL_ERR_SEQUENCE == checksumRet ) 
    {
        Dcm_SendNcr ( DCM_E_REQUEST_SEQUENCE_ERROR );
    } 
    else 
    {
        Dcm_SendNcr ( DCM_E_CONDITION_NOT_CORRECT );
    }
    return;
}

void Dcm_CheckMemory ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) 
{
    if(rsa_pass_flag == FALSE)
    {
        Dcm_SendNcr(DCM_E_REQUEST_SEQUENCE_ERROR);
    }
    else
    {
        txBuff->pduInfo.SduDataPtr[0] = 0x71u;
        txBuff->pduInfo.SduDataPtr[1] = 0x03;
        txBuff->pduInfo.SduDataPtr[2] = rxBuff->pduInfo.SduDataPtr[2];
        txBuff->pduInfo.SduDataPtr[3] = rxBuff->pduInfo.SduDataPtr[3];
        txBuff->pduInfo.SduDataPtr[4] =0x00;
        txBuff->pduInfo.SduDataPtr[5] = Serv3103Status;
        txBuff->pduInfo.SduDataPtr[6] =0x64;
        txBuff->pduInfo.SduLength = 0x07u;
        Dcm_SendRsp();

        rsa_pass_flag = FALSE;
    }

    return;
}

void Dcm_ActiveSBL ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff )
{
    uint8 sblActiveFlag;

    if(sbl_Complet_Flag == TRUE)
    {
        FlashDrv_Download_Flag = FALSE;
        sblActiveFlag = 0;
        FL_SetflsDriverStatus(TRUE); /* The SBL is completly downloaded */
    }
    else
    {
        sblActiveFlag = 1; /* The SBL is not completly downloaded */
    }
    
    txBuff->pduInfo.SduDataPtr[0] = 0x71u;
    txBuff->pduInfo.SduDataPtr[1] = 0x01;
    txBuff->pduInfo.SduDataPtr[2] = rxBuff->pduInfo.SduDataPtr[2];
    txBuff->pduInfo.SduDataPtr[3] = rxBuff->pduInfo.SduDataPtr[3];
    txBuff->pduInfo.SduDataPtr[4] = sblActiveFlag;

    txBuff->pduInfo.SduLength = 0x05u;
    Dcm_SendRsp();
}

void Dcm_FlashDriverValidity ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) 
{
    FL_ResultType checksumRet;

    checksumRet = FL_CheckSumRoutine ( &rxBuff->pduInfo.SduDataPtr[4] );

    if ( FL_OK == checksumRet ) 
    {
        Dcm_SendPendingNrc();
    } 
    else if ( FL_ERR_SEQUENCE == checksumRet ) 
    {
        Dcm_SendNcr ( DCM_E_CONDITION_NOT_CORRECT );
    } 
    else 
    {
        Dcm_SendNcr ( DCM_E_CONDITION_NOT_CORRECT );
    }
    return;
}

void setEraseInvalidFlag(uint32 eraseAddress) 
{
    if(eraseAddress >= CAL_SEC_START_ADDR && eraseAddress <= CAL_SEC_END_ADDR)
    {
        FL_Status.FL_Parameter.eraseFlag = 0x0Au;
    }
    else if (eraseAddress >= APP_SEC_START_ADDR && eraseAddress <= APP_SEC_END_ADDR)
    {
        FL_Status.FL_App.eraseFlag = 0x0Au;  
    }
}

FL_ResultType eraseRet = FL_OK;
void  Dcm_EraseMemory ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) {



    uint8 format = rxBuff->pduInfo.SduDataPtr[4];   //MODIFY WY1229
    uint32 eraseAddress = FL_ADDR_CONVERT ( Dcm_Get4Byte ( &rxBuff->pduInfo.SduDataPtr[5] ) );
    uint32 eraseLength = Dcm_Get4Byte ( &rxBuff->pduInfo.SduDataPtr[9] );

    if ( ( format != 0x44 ) || ( eraseLength == 0U ) ) {
        Dcm_SendNcr ( DCM_E_REQUEST_OUT_OF_RANGE );
    } else {

        if(eraseAddress >= CAL_SEC_START_ADDR && eraseAddress <= CAL_SEC_END_ADDR)
        {
            FL_Status.FL_Parameter.validFlag = 0x0Au;
        }
        else if (eraseAddress >= APP_SEC_START_ADDR && eraseAddress <= APP_SEC_END_ADDR)
        {
            FL_Status.FL_App.validFlag = 0x0Au;  
        }
        else if(eraseAddress >= MEMLAY_RBOOT_BEGIN_ADDRESS && eraseAddress <= MEMLAY_RBOOT_BEGIN_ADDRESS + 0x14000)
        {
            /*Erase RBOOT*/
        }       
        else
        {
            eraseRet = FL_ERR_ADDR_LENGTH;
        }
        
        if(FL_OK == eraseRet)
        {
            eraseRet = FL_EraseRoutine ( eraseAddress, eraseLength );
        }

        switch(eraseRet)
        {
			case FL_OK:
			{
				Dcm_SendPendingNrc();

                if(eraseAddress >= CAL_SEC_START_ADDR && eraseAddress <= CAL_SEC_END_ADDR)
                {
                    FL_Status.FL_Parameter.eraseFlag = 0x01u;
                }
                else if (eraseAddress >= APP_SEC_START_ADDR && eraseAddress <= APP_SEC_END_ADDR)
                {
                    FL_Status.FL_App.eraseFlag = 0x01u;  
                }
			} break;
			case FL_NO_FINGERPRINT:
			case FL_ERR_SEQUENCE:
			case FL_NO_FLASHDRIVER:
			{
				Dcm_SendNcr ( DCM_E_CONDITION_NOT_CORRECT );
                setEraseInvalidFlag(eraseAddress);
			} break;
			case FL_ERR_ADDR_LENGTH:
			{
				Dcm_SendNcr ( DCM_E_REQUEST_OUT_OF_RANGE );
                setEraseInvalidFlag(eraseAddress);
			} break;
			default:
			{
				Dcm_SendNcr ( DCM_E_CONDITION_NOT_CORRECT );
                setEraseInvalidFlag(eraseAddress);
			} break;
        }
    }

    return;
}

void Dcm_CheckDependency ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) 
{

    ( void ) FL_DependencyRoutine();
    Dcm_SendPendingNrc();

    return;
}
void Dcm_CheckProgCondition ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) {

	FL_ResultType CheckResult;

	CheckResult = FL_CheckProgCondition();
    txBuff->pduInfo.SduDataPtr[4] = (CheckResult == FL_OK) ? 1U : 2U;
    txBuff->pduInfo.SduDataPtr[5] = 0x00;
    txBuff->pduInfo.SduLength = 6U;
    Dcm_SendRsp();
    return;
}
void Dcm_RecvMsg3E ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) {
    boolean positiveRspReq = TRUE;
    boolean processContinue = TRUE;
#if(0U == DCM_PHY_SUPPRESSPOSITVERESPONSEBIT)

    if ( DCM_RX_FUNC_PDU_ID == rxBuff->pduId ) {

        if ( ( rxBuff->pduInfo.SduDataPtr[1] & DCM_RSP_NOT_REQUIRED ) > 0x00u ) {
            positiveRspReq = FALSE;
        }
    }

#else

    if ( ( rxBuff->pduInfo.SduDataPtr[1] & DCM_RSP_NOT_REQUIRED ) > 0x00u ) {
        positiveRspReq = FALSE;
    } else {
        ;
    }

#endif


    processContinue = Dcm_CheckMsgMinLength ( 0x02u, rxBuff->pduInfo.SduLength );

    if ( TRUE == processContinue ) {
        if ( 0U == ( rxBuff->pduInfo.SduDataPtr[1] & DCM_RSP_CLEAR_REQUIRED ) ) {
            
            processContinue = TRUE;
        } else {
            processContinue = FALSE;
            Dcm_SendNcr ( DCM_E_SUBFUNC_NOT_SUPPORTED );
        }
    } else {
        ;
    }

    if ( TRUE == processContinue )
    {
		processContinue = Dcm_CheckMsgLength ( 0x02u, rxBuff->pduInfo.SduLength );
    }

    if ( TRUE == processContinue ) {
		Dcm_S3TimerUpdateForFUNC3E();
        if ( TRUE == positiveRspReq ) {

            txBuff->pduInfo.SduDataPtr[0] = 0x7Eu;
            txBuff->pduInfo.SduDataPtr[1] = 0x00u;
            txBuff->pduInfo.SduLength = 0x02u;
            Dcm_SendRsp();
        } else {

            Dcm_ServiceFinish();
        }
    } else {
        ;
    }

    return;
}

#if (DCM_DTC_SET_NUM > 0)
void Dcm_RecvMsg85 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff ) {
#if 1
    Dcm_DTCSettingType DTCsetType = rxBuff->pduInfo.SduDataPtr[1];
    uint8 DTCsetTableIndex = DCM_DTC_SET_NUM;
    const Dcm_DTCSettingRowType * DTCsetTablePtr = Dcm_DTCSettingRow;
    boolean DTCsetTypeFind = FALSE;
    boolean processContinue = TRUE;
    boolean positiveRspReq = TRUE;

    processContinue = Dcm_CheckMsgMinLength ( 0x02u, rxBuff->pduInfo.SduLength );



	DTCsetType &= DCM_RSP_CLEAR_REQUIRED;


	if ( ( rxBuff->pduInfo.SduDataPtr[1] & DCM_RSP_NOT_REQUIRED ) > 0x00u ) {
		positiveRspReq = FALSE;
	}

    if ( TRUE == processContinue )
    {
		while ( ( DTCsetTableIndex > 0 ) && ( FALSE == DTCsetTypeFind ) ) {
			DTCsetTableIndex --;

			if ( DTCsetType == DTCsetTablePtr->DTCSet ) {
				DTCsetTypeFind = TRUE;
			} else {
				DTCsetTablePtr ++;
			}
		}


		processContinue = Dcm_CheckSubFuncFind ( DTCsetTypeFind, rxBuff );
    }

    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckSubFuncSession ( DTCsetTablePtr->sessionSupp );
    }


    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckSecurityCondition ( DTCsetTablePtr->securitySupp );
    }

    if ( TRUE == processContinue ) {

        processContinue = Dcm_CheckMsgLength ( 0x02u, rxBuff->pduInfo.SduLength );
    }


    if ( TRUE == processContinue ) {
        if ( positiveRspReq == TRUE ) {

            txBuff->pduInfo.SduDataPtr[0] = 0xC5u;
            txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
            txBuff->pduInfo.SduLength = 0x02u;
            Dcm_SendRsp();
        } else {
            Dcm_ServiceFinish();
        }
    }

#endif
    Dcm_ServiceFinish();
    return;
}
#endif
void Dcm_Pending2E ( const FL_ResultType errorCode,
                     const Dcm_BuffType * rxBuff,
                     Dcm_BuffType * txBuff ) {

#if 0

    if ( FL_OK == errorCode ) {
        txBuff->pduInfo.SduDataPtr[0] = 0x6Eu;
        txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
        txBuff->pduInfo.SduDataPtr[2] = rxBuff->pduInfo.SduDataPtr[2];
        txBuff->pduInfo.SduLength = 0x03u;
        Dcm_SendRsp();
    } else {

        Dcm_SendNcr ( DCM_E_GENERAL_PROGRAMMING_FAILURE );
    }

#endif
    txBuff->pduInfo.SduDataPtr[0] = 0x6Eu;
    txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
    txBuff->pduInfo.SduDataPtr[2] = rxBuff->pduInfo.SduDataPtr[2];
    txBuff->pduInfo.SduLength = 0x03u;
    Dcm_SendRsp();

    return;
}
void Dcm_Pending36 ( const FL_ResultType errorCode,
                     const Dcm_BuffType * rxBuff,
                     Dcm_BuffType * txBuff ) {

    if ( FL_OK == errorCode ) {
        txBuff->pduInfo.SduDataPtr[0] = 0x76u;
        txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
        txBuff->pduInfo.SduLength = 0x02u;
        Dcm_SendRsp();
    } else {

        Dcm_SendNcr ( DCM_E_GENERAL_PROGRAMMING_FAILURE );
    }

    return;
}
void Dcm_Pending31 ( const FL_ResultType errorCode,const Dcm_BuffType * rxBuff,Dcm_BuffType * txBuff ) 
{
    uint16 Rid;
    Rid = ( uint16 ) ( rxBuff->pduInfo.SduDataPtr[2] << 8U ) + ( uint16 ) rxBuff->pduInfo.SduDataPtr[3];
    if ( FL_OK == errorCode ) 
    {
        if ( Rid == 0xFD03U ) 
        {
            FL_ResultType consistencyStatus;
            consistencyStatus = Appl_CheckConsistency();
            if ( FL_OK == consistencyStatus ) 
            {
                #if 0
                                * ( uint8 * ) FL_JUMP_APP = FL_APPL_UPDATED;
                                * ( uint8 * ) FL_JUMP_APP_INVERL = ( uint8 ) ( ~ ( uint16 ) FL_APPL_UPDATED );
                #endif
            }
        }

        if(Rid == 0x0205U)
        {
            txBuff->pduInfo.SduDataPtr[0] = 0x71u;
            txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
            txBuff->pduInfo.SduDataPtr[2] = rxBuff->pduInfo.SduDataPtr[2];
            txBuff->pduInfo.SduDataPtr[3] = rxBuff->pduInfo.SduDataPtr[3];
            txBuff->pduInfo.SduDataPtr[4] = FBL_CheckRoutineStatus();
            
            txBuff->pduInfo.SduDataPtr[5] = 0U;
            txBuff->pduInfo.SduDataPtr[6] = 0U;
            txBuff->pduInfo.SduDataPtr[7] = 0U;
            txBuff->pduInfo.SduDataPtr[8] = 0U;
            txBuff->pduInfo.SduLength = 0x09u;
            Dcm_SendRsp();
        }
        // else if (Rid == 0x0202U)
        // {
        //     txBuff->pduInfo.SduDataPtr[0] = 0x71u;
        //     txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
        //     txBuff->pduInfo.SduDataPtr[2] = rxBuff->pduInfo.SduDataPtr[2];
        //     txBuff->pduInfo.SduDataPtr[3] = rxBuff->pduInfo.SduDataPtr[3];
        //     txBuff->pduInfo.SduDataPtr[4] = 2U;
        //     txBuff->pduInfo.SduLength = 0x05u;
        //     Dcm_SendRsp();           
        // }
        else
        {
            txBuff->pduInfo.SduDataPtr[0] = 0x71u;
            txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
            txBuff->pduInfo.SduDataPtr[2] = rxBuff->pduInfo.SduDataPtr[2];
            txBuff->pduInfo.SduDataPtr[3] = rxBuff->pduInfo.SduDataPtr[3];
            txBuff->pduInfo.SduDataPtr[4] = 0U;
            txBuff->pduInfo.SduLength = 0x05u;
            Dcm_SendRsp();
        }

    } 
    else 
    {
            #if 0

                    Dcm_SendNcr ( DCM_E_NOT_COMPLETED );
            #endif

        if(Rid == 0x0205U)
        {
            txBuff->pduInfo.SduDataPtr[0] = 0x71u;
            txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
            txBuff->pduInfo.SduDataPtr[2] = rxBuff->pduInfo.SduDataPtr[2];
            txBuff->pduInfo.SduDataPtr[3] = rxBuff->pduInfo.SduDataPtr[3];
            txBuff->pduInfo.SduDataPtr[4] = FBL_CheckRoutineStatus();
            
            txBuff->pduInfo.SduDataPtr[5] = 0U;
            txBuff->pduInfo.SduDataPtr[6] = 0U;
            txBuff->pduInfo.SduDataPtr[7] = 0U;
            txBuff->pduInfo.SduDataPtr[8] = 0U;
            txBuff->pduInfo.SduLength = 0x09u;
            Dcm_SendRsp();
        }
        else if (Rid == 0x0202U)
        {
            txBuff->pduInfo.SduDataPtr[0] = 0x71u;
            txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
            txBuff->pduInfo.SduDataPtr[2] = rxBuff->pduInfo.SduDataPtr[2];
            txBuff->pduInfo.SduDataPtr[3] = rxBuff->pduInfo.SduDataPtr[3];
    
            txBuff->pduInfo.SduDataPtr[4] = 2U;
            txBuff->pduInfo.SduLength = 0x05u;
            Dcm_SendRsp();
        }
        else
        {
            txBuff->pduInfo.SduDataPtr[0] = 0x71u;
            txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
            txBuff->pduInfo.SduDataPtr[2] = rxBuff->pduInfo.SduDataPtr[2];
            txBuff->pduInfo.SduDataPtr[3] = rxBuff->pduInfo.SduDataPtr[3];
    
            txBuff->pduInfo.SduDataPtr[4] = 1U;
            txBuff->pduInfo.SduLength = 0x05u;
            Dcm_SendRsp();
        }

    }

    FL_ClearErrorCode();



    return;
}
static uint32 Dcm_Get4Byte ( const uint8* data ) {
    uint32 retData;

    retData = ( ( uint32 ) data[0] ) << 24;
    retData += ( ( uint32 ) data[1] ) << 16;
    retData += ( ( uint32 ) data[2] ) << 8;
    retData += ( uint32 ) data[3];

    return retData;
}
static void Dcm_Set4Byte ( uint8* destData, const uint32 sourceData ) {
    destData[0] = ( uint8 ) ( sourceData >> 24u );
    destData[1] = ( uint8 ) ( sourceData >> 16u );
    destData[2] = ( uint8 ) ( sourceData >> 8u );
    destData[3] = ( uint8 ) sourceData;

    return;
}

void Dcm_GetHashValue ( uint8 * hashValue, uint16 hashLength)
{

}

static boolean Dcm_CheckSubFuncSession ( const Dcm_SessionType * sessionTable ) {
    boolean ret;

    ret = Dcm_CheckSessionSupp ( sessionTable );

    if ( FALSE == ret ) 
    {
        #if 1
                Dcm_SendNcr ( DCM_E_SUBFUNC_NOT_SUPPORTED_INACTIVE_SESSION );
        #endif
                /*	Feed Back From Customer No.30*/
                //Dcm_SendNcr ( DCM_E_CONDITION_NOT_CORRECT );
    }

    return ret;
}
static boolean Dcm_CheckMsgMinLength ( const uint16 minlength,
                                       const uint16 receivedLength ) {
    boolean ret = TRUE;

    if ( receivedLength < minlength ) {
        ret = FALSE;


        Dcm_SendNcr ( DCM_E_INCORRECT_MESSAGE_LENGTH_OR_INVALID_FORMAT );
    }

    return ret;
}
static boolean Dcm_CheckMsgLength ( const uint16 minlength,
                                    const uint16 receivedLength ) {
    boolean ret = TRUE;

    if ( receivedLength != minlength ) {
        ret = FALSE;


        Dcm_SendNcr ( DCM_E_INCORRECT_MESSAGE_LENGTH_OR_INVALID_FORMAT );
    }

    return ret;
}
static boolean Dcm_CheckSecurityCondition ( const Dcm_SecurityType * secLevTable ) {
    boolean ret;

    ret = Dcm_CheckSecuritySupp ( secLevTable );

    if ( FALSE == ret ) {

        Dcm_SendNcr ( DCM_E_SECURITY_ACCESS_DENIED );
    }
    //ret = TRUE;  //Add by WY,Temporary
    return ret;
}
static boolean Dcm_CheckSubFuncFind ( const boolean find,
                                      const Dcm_BuffType * rxBuff ) {
    boolean ret = find;

    if ( FALSE == ret ) {
#if 0

        if ( DCM_RX_PHY_PDU_ID == rxBuff->pduId ) {

            Dcm_SendNcr ( DCM_E_SUBFUNC_NOT_SUPPORTED );
        } else {

            Dcm_ServiceFinish();
        }

#endif

        Dcm_SendNcr ( DCM_E_SUBFUNC_NOT_SUPPORTED );
    }

    return ret;
}
static boolean Dcm_CheckConditionCorrect ( const boolean condition ) {
    boolean ret = condition;

    if ( FALSE == ret ) {

        Dcm_SendNcr ( DCM_E_CONDITION_NOT_CORRECT );
    }

    return ret;
}
static boolean Dcm_CheckReqOutOfRange ( const boolean condition ) {
    boolean ret = condition;

    if ( FALSE == ret ) {

        Dcm_SendNcr ( DCM_E_REQUEST_OUT_OF_RANGE );
    }

    return ret;
}
STATIC void Dcm_RequestSeed ( const Dcm_SecurityRowType * secTablePtr,
    const Dcm_BuffType * rxBuff,
    Dcm_BuffType * txBuff ) {
    boolean dcmrq_ret = TRUE;

    dcmrq_ret = Dcm_CheckMsgLength( 0x02U, rxBuff->pduInfo.SduLength );


    if(dcmrq_ret == TRUE)
    {
        if ( FALSE == Dcm_GetSecurityTimerExpired(secTablePtr->reqSeedId) )
        {
            dcmrq_ret = FALSE;
            dcmDspSec.seedReq = FALSE;
            Dcm_SendNcr ( DCM_E_REQUIRED_TIME_DELAY_NOT_EXPIRED );
        }
    }

    if(dcmrq_ret == TRUE)
    {
        if ( ( TRUE == dcmDspSec.seedReq ) && ( dcmDspSec.seedIdReq == secTablePtr->reqSeedId ) ) 
        {
            (void)Dcm_SecAttemptIncrease(secTablePtr->reqSeedId);
            dcmrq_ret = TRUE;
        } 
        else 
        {
            if ( secTablePtr->secAccessLevel != Dcm_GetSecurityLevel() ) 
            {
                dcmDspSec.seedReq = TRUE;


                dcmDspSec.seedIdReq = secTablePtr->reqSeedId;


                ( void ) secTablePtr->generateSeed ( &dcmDspSec.seed );
            } 
            else 
            {
                dcmDspSec.seed = 0U;
            }
        }
    }

    if ( TRUE == dcmrq_ret ) {

        txBuff->pduInfo.SduDataPtr[0] = 0x67u;
        txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
        Dcm_Set4Byte ( &txBuff->pduInfo.SduDataPtr[2], dcmDspSec.seed );
        // txBuff->pduInfo.SduDataPtr[2] = 0x01;
        // txBuff->pduInfo.SduDataPtr[3] = 0x02;
        // txBuff->pduInfo.SduDataPtr[4] = 0x03;
        // txBuff->pduInfo.SduDataPtr[5] = 0x04;
        txBuff->pduInfo.SduLength = 0x06U;

        Dcm_SendRsp();
    } else {
        ;
    }

    return;
}
static void Dcm_SendKey ( const Dcm_SecurityRowType * secTablePtr,
                          const Dcm_BuffType * rxBuff,
                          Dcm_BuffType * txBuff ) {
	boolean ret = TRUE;

    if ( (( TRUE == dcmDspSec.seedReq ) &&
            ( dcmDspSec.seedIdReq == secTablePtr->reqSeedId )) && (TRUE == Dcm_GetSecurityTimerExpired(secTablePtr->reqSeedId))) {

    	if ( TRUE == Dcm_GetSecurityTimerExpired(secTablePtr->sendKeyId) )
    	{
    		ret = Dcm_CheckMsgLength ( 6U, rxBuff->pduInfo.SduLength );

    		if(ret == TRUE)
    		{
				SecM_KeyType receivedKey;
				SecM_StatusType compareStatus;

				dcmDspSec.seedReq = FALSE;


				receivedKey = Dcm_Get4Byte ( &rxBuff->pduInfo.SduDataPtr[2] );


				compareStatus = secTablePtr->compareKey ( receivedKey, dcmDspSec.seed );

				if ( SECM_OK == compareStatus ) {


					Dcm_SetSecurityLevel ( secTablePtr->secAccessLevel );


					Dcm_SecAttemptClear(secTablePtr->reqSeedId);


					txBuff->pduInfo.SduDataPtr[0] = 0x67u;
					txBuff->pduInfo.SduDataPtr[1] = rxBuff->pduInfo.SduDataPtr[1];
					txBuff->pduInfo.SduLength = 0x02u;
					Dcm_SendRsp();
				} else {

					Dcm_SetSecurityLevel ( DCM_SECURITY_LOCKED );

					if ( TRUE == Dcm_SecAttemptIncrease(secTablePtr->sendKeyId) ) {
						Dcm_SendNcr ( DCM_E_EXCEEDED_NUMBER_OF_ATTEMPTS );
					} else {

						Dcm_SendNcr ( DCM_E_INVALID_KEY );
					}
				}
    		}
    		else
    		{
    			(void)Dcm_SecAttemptIncrease(secTablePtr->sendKeyId);
    		}
    	}
    	else
    	{
    		 Dcm_SendNcr ( DCM_E_REQUIRED_TIME_DELAY_NOT_EXPIRED );
    	}
    } else {

        Dcm_SendNcr ( DCM_E_REQUEST_SEQUENCE_ERROR );
    }

    if(( TRUE == dcmDspSec.seedReq ) && ( dcmDspSec.seedIdReq != secTablePtr->reqSeedId ))
    {
    	(void)Dcm_SecAttemptIncrease(secTablePtr->reqSeedId);
    }

    return;
}

static boolean Dcm_SecAttemptIncrease ( uint8 Id ) 
{
    boolean DcmAI_bl_ret = FALSE;
    uint8 Index;
    for(Index = 0U; Index < DCM_SECURITY_NUM;Index++)
    {
    	if(Dcm_SecurityRow[Index].reqSeedId == Id)
    	{
    		dcmDspSec.SecAttempt.SeedAttempt++;

    	    if ( dcmDspSec.SecAttempt.SeedAttempt < DCM_SECURITY_ATTEMPT_NUM ) 
            {
    	        DcmAI_bl_ret = FALSE;
    	    } 
            else 
            {
    	    	dcmDspSec.SecAttempt.SeedAttempt = DCM_SECURITY_ATTEMPT_NUM;
    	        Dcm_StartSecurityTimer (Dcm_SecurityRow[Index].reqSeedId, DCM_SECURITY_TIME );
    	        DcmAI_bl_ret = TRUE;
    	    }

    		FBL_SetBtSecSeedAttCnt(dcmDspSec.SecAttempt.SeedAttempt);

    	    break;
    	}
        else if(Dcm_SecurityRow[Index].sendKeyId == Id)
        {
            dcmDspSec.SecAttempt.KeyAttempt++;

    	    if ( dcmDspSec.SecAttempt.KeyAttempt < DCM_SECURITY_ATTEMPT_NUM ) 
            {
    	        DcmAI_bl_ret = FALSE;
    	    } 
            else 
            {
    	    	dcmDspSec.SecAttempt.KeyAttempt = DCM_SECURITY_ATTEMPT_NUM;
    	        Dcm_StartSecurityTimer (Dcm_SecurityRow[Index].sendKeyId, DCM_SECURITY_TIME );
    	        DcmAI_bl_ret = TRUE;
    	    }

    		FBL_SetBtSecKeyAttCnt(dcmDspSec.SecAttempt.KeyAttempt);

    	    break;
        }
    }
    return DcmAI_bl_ret;
}

static void Dcm_SecAttemptClear( uint8 SeedId )
{
    uint8 Index;
    for(Index = 0U; Index < DCM_SECURITY_NUM;Index++)
    {
    	if(Dcm_SecurityRow[Index].reqSeedId == SeedId)
    	{
    		dcmDspSec.SecAttempt.SeedAttempt = 0U;

            dcmDspSec.SecAttempt.KeyAttempt = 0U;

    		FBL_SetBtSecSeedAttCnt(dcmDspSec.SecAttempt.SeedAttempt);

            FBL_SetBtSecKeyAttCnt(dcmDspSec.SecAttempt.KeyAttempt);

    	    break;

    	}
    }
}

void Dcm_StartSecAttTimer (uint8 levelid, uint32 AttWaitTime ) {
    for(uint8 Index = 0U; Index < DCM_SECURITY_NUM;Index++)
    {
    	if(Dcm_SecurityRow[Index].reqSeedId == levelid)
    	{
    		dcmDspSec.securityattTimerList[Index] = AttWaitTime;
    	}

        if(Dcm_SecurityRow[Index].sendKeyId == levelid)
    	{
    		dcmDspSec.securityattTimerList[Index] = AttWaitTime;
    	}
    }
    dcmDspSec.securityattTimerInit = AttWaitTime;
}
void Dcm_SecAttTimerCheck ( void ) {


	uint8 Index;

	for(Index = 0U; Index < DCM_SECURITY_NUM;Index++)
	{
		if(dcmDspSec.securityattTimerList[Index] > 0U)
		{
			dcmDspSec.securityattTimerList[Index]--;

			if(dcmDspSec.securityattTimerList[Index] == 0U)
			{
            	if(dcmDspSec.SecAttempt.SeedAttempt == DCM_SECURITY_ATTEMPT_NUM)
            	{
            		dcmDspSec.SecAttempt.SeedAttempt = DCM_SECURITY_ATTEMPT_NUM - 1U;

            		FBL_SetBtSecSeedAttCnt(dcmDspSec.SecAttempt.SeedAttempt);

            	}
			}

            if(dcmDspSec.securityattTimerList[Index] == 0U)
			{
            	if(dcmDspSec.SecAttempt.KeyAttempt == DCM_SECURITY_ATTEMPT_NUM)
            	{
            		dcmDspSec.SecAttempt.KeyAttempt = DCM_SECURITY_ATTEMPT_NUM - 1U;

            		FBL_SetBtSecKeyAttCnt(dcmDspSec.SecAttempt.KeyAttempt);

            	}
			}

		}
		else
		{
			Dcm_SyncSecAttemptCount();
		}
	}
}
