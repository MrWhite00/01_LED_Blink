/**
 * @file    Tasks.c
 * @author  Flavio Bianco (flavio.bianco39@gmail.com)
 * @brief   This module defines the functions to schedule the different tasks
 *          in this project.
 * @version 1.0
 * @date    2026-12-07
 *
 *
 * | Version | Date       | Author        | Description                        |
 * |---------|------------|---------------|------------------------------------|
 * | 1.0     | 07/12/2026 | Flavio Bianco | First version                      |
 */

/* INCLUDES ----------------------------------------------------------------- */
#include "Rte_exp.h"
#include "Tasks_in.h"

/* LOCAL DEFINES ------------------------------------------------------------ */
/* LOCAL TYPEDEFS ----------------------------------------------------------- */
/* GLOBAL VARIABLES AND CONSTANTS ------------------------------------------- */
/* LOCAL VARIABLES AND CONSTANTS -------------------------------------------- */
/**
 * @brief Last call buffer for each function
 * 
 * The value for each entry is the last time the respective function was
 * called.
 */
static uint32_t TaskLastCallVal[(uint8_t)TASK_NUM] = {0u};

/* LOCAL FUNCTION PROTOTYPES ------------------------------------------------ */
/* GLOBAL FUNCTION DEFINITIONS ---------------------------------------------- */

e_TaskStatus_t TaskInitFun(void)
{
  e_TaskStatus_t locRet = TASK_OK;

  return locRet;
}

void TaskMgmFun(void)
{
  uint8_t   locIdx;
  uint32_t  locCurrTick = McuGetTickFun();

  /* Check the functions that need to be called */
  for (locIdx = 0u; locIdx < TASK_NUM; locIdx++)
  {
    if (locCurrTick - TaskLastCallVal[locIdx] >= TaskTable[locIdx].period)
    {
      TaskLastCallVal[locIdx] = locCurrTick;
      TaskTable[locIdx].rteTaskFun();
    }
  }
}

/* LOCAL FUNCTION DEFINITIONS ----------------------------------------------- */



/* -------------------------------------------------------------------------- */
/* END OF FILE -------------------------------------------------------------- */
/* -------------------------------------------------------------------------- */
 