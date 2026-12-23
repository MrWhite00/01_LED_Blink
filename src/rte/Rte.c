/**
 * @file    Rte.c
 * @author  Flavio Bianco (flavio.bianco39@gmail.com)
 * @brief   This module defines the functions to bridge from the app layer to
 *          the bsw layer.
 * @version 1.0
 * @date    2026-12-08
 *
 * | Version | Date       | Author        | Description                        |
 * |---------|------------|---------------|------------------------------------|
 * | 1.0     | 08/12/2026 | Flavio Bianco | First version                      |
 */

/* INCLUDES ----------------------------------------------------------------- */
#include "Dio_exp.h"
#include "LedMgm_exp.h"
#include "Rte_exp.h"
#include "Rte_in.h"

/* LOCAL DEFINES ------------------------------------------------------------ */
/** @brief Number of managemnt functions managed by the 1 ms task. */
#define MGMFUN_NUM_1MS  0u

/** @brief Number of managemnt functions managed by the 2 ms task. */
#define MGMFUN_NUM_2MS  0u

/** @brief Number of managemnt functions managed by the 5 ms task. */
#define MGMFUN_NUM_5MS  1u

/** @brief Divider for the LedMgm function */
#define DIV_LEDMGM      50u

/* LOCAL TYPEDEFS ----------------------------------------------------------- */
/**
 * @brief Managenment functions scheduler table entry configuration.
 * 
 * Defines the structure used to schedule and track periodic management 
 * function executions.
 */
typedef struct
{
  void      (*mgmFun)(void); /**< Pointer to the task management function to 
                              *   execute. */
  uint16_t  timeout;         /**< Timeout indicating the number of times the
                              *   relative task function must be executed 
                              *   before calling the management function */
}
s_RteMgmFunTableEntry_t;

/* GLOBAL VARIABLES AND CONSTANTS ------------------------------------------- */
/**
 * @brief Management funtions scheduler table
 * 
 * Defines the table used to schedule and track periodic management functions 
 * executions.
 */
static const s_RteMgmFunTableEntry_t Task5msMgmFunTable[(uint8_t)MGMFUN_NUM_5MS] = 
{
  {.mgmFun = LedMgmFun, .timeout = (uint16_t)DIV_LEDMGM},
};

/**
 * @brief Counter buffer for the 5 ms functions
 * 
 * The buffer entries increase their value when 5 ms are passed and the related
 * function was not called.
 */
static uint16_t RteMgmFun5msCntr[(uint8_t)MGMFUN_NUM_5MS] = {0u};

/* LOCAL FUNCTION PROTOTYPES ------------------------------------------------ */

static e_DioChannel_t RteLedMapFun(e_LedType_t led);

/* GLOBAL FUNCTION DEFINITIONS ---------------------------------------------- */

void RteTask1msFun(void)
{

}

void RteTask2msFun(void)
{
  
}

void RteTask5msFun(void)
{
  uint8_t locIdx;

  /* Check the functions that need to be called */
  for (locIdx = 0u; locIdx < (uint8_t)MGMFUN_NUM_5MS; locIdx++)
  {
    RteMgmFun5msCntr[locIdx]++;

    if (RteMgmFun5msCntr[locIdx] >= Task5msMgmFunTable[locIdx].timeout)
    {
      RteMgmFun5msCntr[locIdx] = 0u;
      
      if (Task5msMgmFunTable[locIdx].mgmFun != NULL)
      {
        Task5msMgmFunTable[locIdx].mgmFun();
      }
    }
  }
}

void RteLEDToggleFun(e_LedType_t led)
{
  e_DioChannel_t      locDioCh;
  
  locDioCh = RteLedMapFun(led);

  DioTogglePinFun(locDioCh);
}

/* LOCAL FUNCTION DEFINITIONS ----------------------------------------------- */

static e_DioChannel_t RteLedMapFun(e_LedType_t led)
{
  e_LedType_t locRet = LED_GREEN;

  /* Map the LED to the DIO channel */
  switch (led) 
  {
    case    LED_GREEN:  {locRet = DIO_CH_LED2;  break;}
    default:            {                       break;}
  }

  return locRet;
}

/* -------------------------------------------------------------------------- */
/* END OF FILE -------------------------------------------------------------- */
/* -------------------------------------------------------------------------- */
