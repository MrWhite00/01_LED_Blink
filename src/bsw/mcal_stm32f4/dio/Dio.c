/**
 * @file    Dio.c
 * @author  Flavio Bianco (flavio.bianco39@gmail.com)
 * @brief   This module defines the functions to wrap the vendor HAL functions
 * @version 1.0
 * @date    2026-12-23
 *
 * | Version | Date       | Author        | Description                        |
 * |---------|------------|---------------|------------------------------------|
 * | 1.0     | 23/12/2026 | Flavio Bianco | First version                      |
 */

/* INCLUDES ----------------------------------------------------------------- */
#include "Dio_in.h"
#include "stm32f4xx_hal_gpio.h"
#include <stdint.h>

/* LOCAL DEFINES ------------------------------------------------------------ */

/* LOCAL TYPEDEFS ----------------------------------------------------------- */
typedef struct
{
  GPIO_TypeDef* port;
  uint16_t      pin;
}
s_HalGpio_t;

/* GLOBAL VARIABLES AND CONSTANTS ------------------------------------------- */

s_HalGpio_t DioMap[(uint8_t)DIO_CH_NUM] = 
{ 
  {NULL, 0u},
  {NULL, 0u},
  {LD2_GPIO_Port, LD2_Pin}
};

/* LOCAL FUNCTION PROTOTYPES ------------------------------------------------ */

/* GLOBAL FUNCTION DEFINITIONS ---------------------------------------------- */

void DioTogglePinFun(e_DioChannel_t ch)
{
  s_HalGpio_t locGpio = DioMap[(uint8_t)ch];

  HAL_GPIO_TogglePin(locGpio.port, locGpio.pin);
}


/* LOCAL FUNCTION DEFINITIONS ----------------------------------------------- */

/* -------------------------------------------------------------------------- */
/* END OF FILE -------------------------------------------------------------- */
/* -------------------------------------------------------------------------- */