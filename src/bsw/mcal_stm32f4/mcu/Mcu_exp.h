/**
 * @file    Mcu_exp.h
 * @author  Flavio Bianco (flavio.bianco39@gmail.com)
 * @brief   This module defines the exported defines, types, variables and
 *          functions of Mcu.c
 * @version 1.0
 * @date    2026-12-23
 *
 *
 * | Version | Date       | Author        | Description                        |
 * |---------|------------|---------------|------------------------------------|
 * | 1.0     | 23/12/2026 | Flavio Bianco | First version                      |
 */

#ifndef MCU_EXP_H
#define MCU_EXP_H

/* INCLUDES ----------------------------------------------------------------- */
#include "Mcu_in.h"

/* EXPORTED DEFINES --------------------------------------------------------- */

/* EXPORTED TYPEDEFS -------------------------------------------------------- */

/* EXPORTED VARIABLES AND CONSTANTS ----------------------------------------- */

/* EXPORTED FUNCTION PROTOTYPES --------------------------------------------- */
/**
 * @brief Wrapper for HAL_GetTick()
 * 
 * Provides a tick value in millisecond.
 */
extern uint32_t McuGetTickFun(void);

#endif /* MCU_EXP_H */

/* -------------------------------------------------------------------------- */
/* END OF FILE -------------------------------------------------------------- */
/* -------------------------------------------------------------------------- */
