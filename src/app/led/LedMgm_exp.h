/**
 * @file    Rte_exp.h
 * @author  Flavio Bianco (flavio.bianco39@gmail.com)
 * @brief   This module defines the exported defines, types, variables and
 *          functions of Rte.c
 * @version 1.0
 * @date    2026-12-08
 *
 *
 * | Version | Date       | Author        | Description                        |
 * |---------|------------|---------------|------------------------------------|
 * | 1.0     | 08/12/2026 | Flavio Bianco | First version                      |
 */

#ifndef LEDMGM_EXP_H
#define LEDMGM_EXP_H

/* INCLUDES ----------------------------------------------------------------- */

/* EXPORTED DEFINES --------------------------------------------------------- */
/* EXPORTED TYPEDEFS -------------------------------------------------------- */

typedef enum
{
  LEDMGM_ERROR = 0u,
  LEDMGM_OK
}
e_LedMgmStatus_t;

typedef enum
{
  LED_GREEN = 0u,
}
e_LedType_t;

/* EXPORTED VARIABLES AND CONSTANTS ----------------------------------------- */
/* EXPORTED FUNCTION PROTOTYPES --------------------------------------------- */
/**
 * @brief       Function used to initialise the LedMgm module.
 * 
 * @param[in]   None 
 * @return      LEDMGM_OK if the initialisation ended correctly, 
 *              LEDMGM_ERROR otherwise.
 */
extern e_LedMgmStatus_t LedMgmInitFun(void);

/**
 * @brief       Function used to manage the LedMgm functionality.
 * 
 * @param[in]   None 
 * @return      None
 */
 extern void LedMgmFun(void);

#endif /* LEDMGM_EXP_H */