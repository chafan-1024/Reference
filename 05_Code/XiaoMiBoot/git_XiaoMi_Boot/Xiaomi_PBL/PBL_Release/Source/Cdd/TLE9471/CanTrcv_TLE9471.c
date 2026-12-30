#include "CanTrcv.h"
#include "Spi.h"
#include "TLE9471.h"




LITECAN_SBC_BUS_CTRL_0 BusCtrl;
LITECAN_SBC_BUS_STAT_0 BUS_STAT ;

void CanTrcv_TLE9471_SetMode ( CanTrcv_TrcvModeType state ) {
    switch ( state ) {
    case CANTRCV_TRCVMODE_NORMAL: {
        TLE9471_ReadReg ( LITECAN_SBC_REG_ADDR_BUS_STAT_0, ( uint8 * ) ( ( uint32 ) &BUS_STAT ) );

        if ( ( BUS_STAT.B.CAN_FAIL == 1U ) || ( BUS_STAT.B.VCAN_UV == 1U ) ) {
            BUS_STAT.U = 0U;
            TLE9471_WriteReg ( LITECAN_SBC_REG_ADDR_BUS_STAT_0, BUS_STAT.U, \
                               ( uint8 * ) ( ( uint32 ) ( &BUS_STAT ) ) );
        }

        BusCtrl.U = 0U;
        BusCtrl.B.CAN = 3U;
        TLE9471_WriteReg ( LITECAN_SBC_REG_ADDR_BUS_CTRL_0, BusCtrl.U, \
                           ( uint8 * ) ( ( uint32 ) ( &BusCtrl ) ) );

    } break;

    case CANTRCV_TRCVMODE_SLEEP: {
        TLE9471_ReadReg ( LITECAN_SBC_REG_ADDR_BUS_STAT_0, ( uint8 * ) ( ( uint32 ) &BUS_STAT ) );

        if ( ( BUS_STAT.B.CAN_FAIL == 1U ) || ( BUS_STAT.B.VCAN_UV == 1U ) ) {
            BUS_STAT.U = 0U;
            TLE9471_WriteReg ( LITECAN_SBC_REG_ADDR_BUS_STAT_0, BUS_STAT.U, \
                               ( uint8 * ) ( ( uint32 ) ( &BUS_STAT ) ) );
        }

        BusCtrl.U = 0U;
        BusCtrl.B.CAN = 1U;
        TLE9471_WriteReg ( LITECAN_SBC_REG_ADDR_BUS_CTRL_0, BusCtrl.U, \
                           ( uint8 * ) ( ( uint32 ) ( &BusCtrl ) ) );

    } break;

    case CANTRCV_TRCVMODE_STANDBY: {
        TLE9471_ReadReg ( LITECAN_SBC_REG_ADDR_BUS_STAT_0, ( uint8 * ) ( ( uint32 ) &BUS_STAT ) );

        if ( ( BUS_STAT.B.CAN_FAIL == 1U ) || ( BUS_STAT.B.VCAN_UV == 1U ) ) {
            BUS_STAT.U = 0U;
            TLE9471_WriteReg ( LITECAN_SBC_REG_ADDR_BUS_STAT_0, BUS_STAT.U, \
                               ( uint8 * ) ( ( uint32 ) ( &BUS_STAT ) ) );
        }

        BusCtrl.U = 0U;
        BusCtrl.B.CAN = 0U;
        TLE9471_WriteReg ( LITECAN_SBC_REG_ADDR_BUS_CTRL_0, BusCtrl.U, \
                           ( uint8 * ) ( ( uint32 ) ( &BusCtrl ) ) );
    } break;

    default : {

    } break;
    }
}
