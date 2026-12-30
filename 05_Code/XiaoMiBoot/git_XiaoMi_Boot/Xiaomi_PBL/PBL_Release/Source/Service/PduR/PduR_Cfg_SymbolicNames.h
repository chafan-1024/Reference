

 
/*<VersionHead>
 * This Configuration File is generated using versions (automatically filled in) as listed below.
 *
 * $Generator__: PduR  / AR42.6.0.0                Module Package Version
 * $Editor_____: ISOLAR-A/B 7.0.1_7.0.1                Tool Version
 * $Model______: 2.3.0.4                ECU Parameter Definition Version
 *
 
 </VersionHead>*/

#ifndef PDUR_CFG_SYMBOLICNAMES_H
#define PDUR_CFG_SYMBOLICNAMES_H

/* Note: Module variant generation is done here, specifically to make below macros available on the inclusion of 
 * PduR_memmap.h header file by other modules without PduR_Cfg.h inclusion */


#define PDUR_VARIANT_PRE_COMPILE    (0)

#define PDUR_VARIANT_POSTBUILD_LOADABLE    (1)

#if !defined(PDUR_CONFIGURATION_VARIANT)
#define PDUR_CONFIGURATION_VARIANT    PDUR_VARIANT_PRE_COMPILE
#endif /* PDUR_CONFIGURATION_VARIANT */




/* For PduRRoutingTable_0: Symbolic Name reference are generated for Tx Paths and Rx paths
For TxPaths:
PduRConf_PduRSrcPdu_<shortname of PduRSrcPdu> will be used by module which gives PduR_<UpperLayer>Transmit request e.g Com,Dcm,Up-Cdd
PduRConf_PduRDestPdu_<shortname of PduRDestPdu> will be used by module which gives PduR_<LowerLayer>TxConfirmation callback e.g CanIf,CanTp,Low-Cdd

For RxPaths:
PduRConf_PduRSrcPdu_<shortname of PduRSrcPdu> will be used by module which gives PduR_<LowerLayer>RxIndication callback e.g CanIf,CanTp,Low-Cdd */

#define PduRConf_PduRSrcPdu_Dcm_Rx_Can0_Fun_CanTp2Pdur    1
#define PduRConf_PduRDestPdu_Dcm_Rx_Can0_Fun_Pdur2Dcm  0

#define PduRConf_PduRSrcPdu_Dcm_Rx_Can0_CanTp2Pdur    0
#define PduRConf_PduRDestPdu_Dcm_Rx_Can0_Pdur2Dcm  1

#define PduRConf_PduRSrcPdu_Dcm_Tx_Can0_Dcm2Pdur    0
#define PduRConf_PduRDestPdu_Dcm_Tx_Can0_Pdur2CanTp  0

#define PduRConf_PduRSrcPdu_Dcm_Rx_ota_Can0_Fun_CanTp2Pdur    5
#define PduRConf_PduRDestPdu_Dcm_Rx_ota_Can0_Fun_Pdur2Dcm  4

#define PduRConf_PduRSrcPdu_Dcm_Rx_ota_Can0_CanTp2Pdur    4
#define PduRConf_PduRDestPdu_Dcm_Rx_ota_Can0_Pdur2Dcm  5

#define PduRConf_PduRSrcPdu_Dcm_Tx_ota_Can0_Dcm2Pdur    2
#define PduRConf_PduRDestPdu_Dcm_Tx_ota_Can0_Pdur2CanTp  2

#define PduRConf_PduRSrcPdu_Dcm_Rx_Can0fd_Fun_CanTp2Pdur    3
#define PduRConf_PduRDestPdu_Dcm_Rx_Can0fd_Fun_Pdur2Dcm  2

#define PduRConf_PduRSrcPdu_Dcm_Rx_Can0fd_CanTp2Pdur    2
#define PduRConf_PduRDestPdu_Dcm_Rx_Can0fd_Pdur2Dcm  3

#define PduRConf_PduRSrcPdu_Dcm_Tx_Can0fd_Dcm2Pdur    1
#define PduRConf_PduRDestPdu_Dcm_Tx_Can0fd_Pdur2CanTp  1




#endif /* PDUR_CFG_SYMBOLICNAMES_H */
