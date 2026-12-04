/*
* Copyright (c) 2021 - 2026 Renesas Electronics Corporation and/or its affiliates
*
* SPDX-License-Identifier: BSD-3-Clause
*/

/***********************************************************************************************************************
* File Name        : r_cg_dtc_common.c
* Version          : 1.0.101
* Device(s)        : R7F102GGExFB
* Description      : None
***********************************************************************************************************************/
/***********************************************************************************************************************
Includes
***********************************************************************************************************************/
#include "r_cg_macrodriver.h"
#include "r_cg_userdefine.h"
#include "r_cg_dtc_common.h"
/* Start user code for include. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
Pragma directive
***********************************************************************************************************************/
/* Start user code for pragma. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
Global variables and functions
***********************************************************************************************************************/
/* Start user code for global. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
* Function Name: R_DTC_Set_PowerOn
* Description  : This function starts the clock supply for DTC.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_DTC_Set_PowerOn(void)
{
    DTCEN = 1U;    /* starts DTC clock */
}

/***********************************************************************************************************************
* Function Name: R_DTC_Set_PowerOff
* Description  : This function stops the clock supply for DTC.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_DTC_Set_PowerOff(void)
{
    DTCEN = 0U;    /* stops DTC clock */
}

/* Start user code for adding. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */
