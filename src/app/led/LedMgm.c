/**
 * @file    LedMgm.c
 * @author  Flavio Bianco (flavio.bianco39@gmail.com)
 * @brief   This module defines the functions to control the available LEDs.
 * @version 1.0
 * @date    2026-12-08
 *
 *
 * | Version | Date       | Author        | Description                        |
 * |---------|------------|---------------|------------------------------------|
 * | 1.0     | 08/12/2026 | Flavio Bianco | First version                      |
 */

/* INCLUDES ----------------------------------------------------------------- */
#include "LedMgm_in.h"

/* LOCAL DEFINES ------------------------------------------------------------ */

/* LOCAL TYPEDEFS ----------------------------------------------------------- */
typedef enum
{
  LED_OFF = 0u,
  LED_ON
}
e_LedState_t;

/* GLOBAL VARIABLES AND CONSTANTS ------------------------------------------- */

/* LOCAL VARIABLES AND CONSTANTS -------------------------------------------- */

/* LOCAL FUNCTION PROTOTYPES ------------------------------------------------ */
void LedMgmToggleFun(e_LedType_t led);

/* GLOBAL FUNCTION DEFINITIONS ---------------------------------------------- */

e_LedMgmStatus_t LedMgmInitFun(void)
{
  e_LedMgmStatus_t locRet = LEDMGM_OK;

  return locRet;
}

void LedMgmFun(void)
{
  /* Toggle the the green Led */
  LedMgmToggleFun(LED_GREEN);
} 

/* LOCAL FUNCTION DEFINITIONS ----------------------------------------------- */
void LedMgmToggleFun(e_LedType_t led)
{
  /* Calling the toggle function */
  RteLEDToggleFun(led);
}

/* -------------------------------------------------------------------------- */
/* END OF FILE -------------------------------------------------------------- */
/* -------------------------------------------------------------------------- */
 