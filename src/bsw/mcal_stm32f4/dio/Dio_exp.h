/**
 * @file    Dio_exp.h
 * @author  Flavio Bianco (flavio.bianco39@gmail.com)
 * @brief   This module defines the exported defines, types, variables and
 *          functions of Dio.c
 * @version 1.0
 * @date    2026-12-23
 *
 *
 * | Version | Date       | Author        | Description                        |
 * |---------|------------|---------------|------------------------------------|
 * | 1.0     | 23/12/2026 | Flavio Bianco | First version                      |
 */

#ifndef DIO_EXP_H
#define DIO_EXP_H

/* INCLUDES ----------------------------------------------------------------- */
#include "Dio_in.h"

/* EXPORTED DEFINES --------------------------------------------------------- */

/* EXPORTED TYPEDEFS -------------------------------------------------------- */

typedef enum
{
  DIO_LOW = 0u,
  DIO_HIGH
}
e_DioChannelLevel_t;

typedef enum
{
  DIO_CH_LED0 = 0u,
  DIO_CH_LED1,
  DIO_CH_LED2,
  DIO_CH_NUM
}
e_DioChannel_t;

/* EXPORTED VARIABLES AND CONSTANTS ----------------------------------------- */

/* EXPORTED FUNCTION PROTOTYPES --------------------------------------------- */
/**
 * @brief Wrapper for HAL_GPIO_WritePin()
 * 
 * Write a GPIO pin.
 */
extern void DioTogglePinFun(e_DioChannel_t ch);

#endif /* DIO_EXP_H */

/* -------------------------------------------------------------------------- */
/* END OF FILE -------------------------------------------------------------- */
/* -------------------------------------------------------------------------- */
