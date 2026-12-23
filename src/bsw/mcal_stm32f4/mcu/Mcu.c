/**
 * @file    Mcu.c
 * @author  Flavio Bianco (flavio.bianco39@gmail.com)
 * @brief   This module defines the functions to wrap the vendor HAL functions
 * @version 1.0
 * @date    2026-12-22
 *
 * | Version | Date       | Author        | Description                        |
 * |---------|------------|---------------|------------------------------------|
 * | 1.0     | 22/12/2026 | Flavio Bianco | First version                      |
 */

/* INCLUDES ----------------------------------------------------------------- */
#include "Mcu_in.h"

/* LOCAL DEFINES ------------------------------------------------------------ */

/* LOCAL TYPEDEFS ----------------------------------------------------------- */

/* GLOBAL VARIABLES AND CONSTANTS ------------------------------------------- */

/* LOCAL FUNCTION PROTOTYPES ------------------------------------------------ */

/* GLOBAL FUNCTION DEFINITIONS ---------------------------------------------- */

uint32_t McuGetTickFun(void)
{
  return HAL_GetTick();
}


/* LOCAL FUNCTION DEFINITIONS ----------------------------------------------- */

/* -------------------------------------------------------------------------- */
/* END OF FILE -------------------------------------------------------------- */
/* -------------------------------------------------------------------------- */