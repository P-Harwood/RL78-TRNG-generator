/*
* Copyright (c) 2021 - 2026 Renesas Electronics Corporation and/or its affiliates
*
* SPDX-License-Identifier: BSD-3-Clause
*/

/***********************************************************************************************************************
* File Name        : Config_DTC.h
* Component Version: 1.7.0
* Device(s)        : R7F102GGExFB
* Description      : This file implements device driver for Config_DTC.
***********************************************************************************************************************/

/***********************************************************************************************************************
Includes
***********************************************************************************************************************/
#include "r_cg_dtc.h"

#ifndef CFG_Config_DTC_H
#define CFG_Config_DTC_H

/***********************************************************************************************************************
Macro definitions (Register bit)
***********************************************************************************************************************/

/***********************************************************************************************************************
Macro definitions
***********************************************************************************************************************/
#define _01_DTCD0_TRANSFER_BLOCKSIZE        (0x01U)    /* transfer block size */
#define _03_DTCD0_TRANSFER_BYTE             (0x03U)    /* number of transfers */
#define _0000_DTCD0_SRC_ADDRESS             (0x0000U)
#define _0300_DTCD0_DEST_ADDRESS            (0x0300U)

/***********************************************************************************************************************
Typedef definitions
***********************************************************************************************************************/
typedef struct
{
    uint8_t  dtccr;
    uint8_t  dtbls;
    uint8_t  dtcct;
    uint8_t  dtrld;
    uint16_t dtsar;
    uint16_t dtdar;
}st_dtc_data_t;

/***********************************************************************************************************************
Global functions
***********************************************************************************************************************/
void R_Config_DTC_Create (void);
void R_DTCD0_Start (void);
void R_DTCD0_Stop (void);
void R_Config_DTC_Create_UserInit (void);
/* Start user code for function. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */
#endif
