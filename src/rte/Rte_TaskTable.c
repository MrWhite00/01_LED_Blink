/**
 * @file    Rte_TaskTable.c
 * @author  Flavio Bianco (flavio.bianco39@gmail.com)
 * @brief   This module defines the task table.
 * @version 1.0
 * @date    2026-12-08
 *
 * | Version | Date       | Author        | Description                        |
 * |---------|------------|---------------|------------------------------------|
 * | 1.0     | 08/12/2026 | Flavio Bianco | First version                      |
 */

/* INCLUDES ----------------------------------------------------------------- */
#include "Rte_exp.h"
#include "Rte_in.h"

/* LOCAL DEFINES ------------------------------------------------------------ */

/* LOCAL TYPEDEFS ----------------------------------------------------------- */

/* GLOBAL VARIABLES AND CONSTANTS ------------------------------------------- */
/**
 * @brief Task scheduler table
 * 
 * Defines the table used to schedule and track periodic task executions.
 */
const s_RteTaskTableEntry_t TaskTable[(uint8_t)TASK_NUM] = 
{
  {.rteTaskFun = RteTask1msFun, .period = (uint32_t)TASK_1_MS},
  {.rteTaskFun = RteTask2msFun, .period = (uint32_t)TASK_2_MS},
  {.rteTaskFun = RteTask5msFun, .period = (uint32_t)TASK_5_MS},
};

/* LOCAL FUNCTION PROTOTYPES ------------------------------------------------ */

/* GLOBAL FUNCTION DEFINITIONS ---------------------------------------------- */

/* LOCAL FUNCTION DEFINITIONS ----------------------------------------------- */

/* -------------------------------------------------------------------------- */
/* END OF FILE -------------------------------------------------------------- */
/* -------------------------------------------------------------------------- */
