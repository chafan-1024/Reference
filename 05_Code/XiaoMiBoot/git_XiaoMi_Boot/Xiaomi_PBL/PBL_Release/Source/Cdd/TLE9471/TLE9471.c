#include "Std_Types.h"
#include "Spi.h"
#include "Bfx.h"
#include "TLE9471.h"

LITECAN_SBC_M_S_CTRL M_S_CTRL = {0U};
LITECAN_SBC_WK_STAT_0 WK_STAT_0 = {0U};
LITECAN_SBC_WK_STAT_1 WK_STAT_1 = {0U};

void SBC_TLE9471_Init ( void ) {
    M_S_CTRL.U = 0U;
    M_S_CTRL.B.VCC2_ON = 1U;

    TLE9471_WriteReg ( LITECAN_SBC_REG_ADDR_M_S_CTRL, M_S_CTRL.U, \
                       ( uint8 * ) ( ( uint32 ) ( &M_S_CTRL ) ) );

    TLE9471_ReadReg ( LITECAN_SBC_REG_ADDR_M_S_CTRL, ( uint8 * ) ( ( uint32 ) &M_S_CTRL ) );

}

boolean TLE9471_WriteReg ( uint8 Address, uint8 Data, uint8 * RData ) {
    boolean Ret;
    TLE9471_TxReg TxReg;
    TLE9471_RxReg RxReg;

    TxReg.B.Address = Address;
    TxReg.B.RW = 1U;
    TxReg.B.Data = Data;

    if ( Spi_GetSequenceResult ( SpiConf_SpiSequence_SpiSequence_TLE9471_IB ) \
            == SPI_SEQ_PENDING ) {
        Spi_Cancel ( SpiConf_SpiSequence_SpiSequence_TLE9471_IB );
    }

    Spi_WriteIB ( SpiConf_SpiChannel_SpiChannel_TLE9471_IB, ( Spi_DataType * ) ( ( uint32 ) &TxReg ) );
    ( void ) Spi_SyncTransmit ( SpiConf_SpiSequence_SpiSequence_TLE9471_IB );

    if ( Spi_GetSequenceResult ( SpiConf_SpiSequence_SpiSequence_TLE9471_IB ) \
            == SPI_SEQ_OK ) {
        Ret = TRUE;
        ( void ) Spi_ReadIB ( SpiConf_SpiChannel_SpiChannel_TLE9471_IB, \
                              ( Spi_DataType * ) ( ( uint32 ) &RxReg ) );
        *RData = RxReg.B.Data;
    } else {
        Ret = FALSE;
    }

    return Ret;
}

boolean TLE9471_ReadReg ( uint8 Address, uint8 * RData ) {
    boolean Ret;
    TLE9471_TxReg TxReg;
    TLE9471_RxReg RxReg;

    TxReg.B.Address = Address;
    TxReg.B.RW = 0U;
    TxReg.B.Data = 0U;

    if ( Spi_GetSequenceResult ( SpiConf_SpiSequence_SpiSequence_TLE9471_IB ) \
            == SPI_SEQ_PENDING ) {
        Spi_Cancel ( SpiConf_SpiSequence_SpiSequence_TLE9471_IB );
    }

    Spi_WriteIB ( SpiConf_SpiChannel_SpiChannel_TLE9471_IB, ( Spi_DataType * ) ( ( uint32 ) &TxReg ) );
    ( void ) Spi_SyncTransmit ( SpiConf_SpiSequence_SpiSequence_TLE9471_IB );

    if ( Spi_GetSequenceResult ( SpiConf_SpiSequence_SpiSequence_TLE9471_IB ) \
            == SPI_SEQ_OK ) {
        Ret = TRUE;
        ( void ) Spi_ReadIB ( SpiConf_SpiChannel_SpiChannel_TLE9471_IB, \
                              ( Spi_DataType * ) ( ( uint32 ) &RxReg ) );
        *RData = RxReg.B.Data;
    } else {
        Ret = FALSE;
    }

    return Ret;
}

void TLE9471_SwitchToSleepMode ( void ) {
    TLE9471_ReadReg ( LITECAN_SBC_REG_ADDR_WK_STAT_0, ( uint8 * ) ( ( uint32 ) &WK_STAT_0 ) );
    TLE9471_ReadReg ( LITECAN_SBC_REG_ADDR_WK_STAT_1, ( uint8 * ) ( ( uint32 ) &WK_STAT_0 ) );
    WK_STAT_0.U = 0U;
    WK_STAT_1.U = 0U;

    TLE9471_WriteReg ( LITECAN_SBC_REG_ADDR_WK_STAT_0, WK_STAT_0.U, \
                       ( uint8 * ) ( ( uint32 ) ( &WK_STAT_0 ) ) );
    TLE9471_WriteReg ( LITECAN_SBC_REG_ADDR_WK_STAT_1, WK_STAT_1.U, \
                       ( uint8 * ) ( ( uint32 ) ( &WK_STAT_1 ) ) );

    M_S_CTRL.U = 0U;
    M_S_CTRL.B.VCC2_ON = 1U;
    M_S_CTRL.B.MODE = 1U;

    TLE9471_WriteReg ( LITECAN_SBC_REG_ADDR_M_S_CTRL, M_S_CTRL.U, \
                       ( uint8 * ) ( ( uint32 ) ( &M_S_CTRL ) ) );
    TLE9471_ReadReg ( LITECAN_SBC_REG_ADDR_M_S_CTRL, ( uint8 * ) ( ( uint32 ) &M_S_CTRL ) );

}
