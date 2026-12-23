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

#ifndef RTE_EXP_H
#define RTE_EXP_H

/* INCLUDES ----------------------------------------------------------------- */
#include "LedMgm_exp.h"
#include "Project_Datatypes.h"

/* EXPORTED DEFINES --------------------------------------------------------- */
/** @brief Number of base tasks managed by the RTE. */
#define TASK_NUM 3u

/* EXPORTED TYPEDEFS -------------------------------------------------------- */

/**
 * @brief RTE operation return status.
 */
typedef enum
{
  RTE_ERROR = 0u, /**< Operation failed or an error occurred. */
  RTE_OK          /**< Operation completed successfully. */
}
e_RteStatus_t;

/**
 * @brief RTE ON and OFF written values.
 */
typedef enum
{
  RTE_OFF = 0u, /**< Set an RTE command to OFF */
  RTE_ON,       /**< Set an RTE command to ON */
}
e_RteCmd_t;

/**
 * @brief Task scheduler table entry configuration.
 * 
 * Defines the structure used to schedule and track periodic task executions.
 */
typedef struct
{
  void      (*rteTaskFun)(void);  /**< Pointer to the task function to 
                                    *   execute. */
  uint32_t  period;               /**< Execution period of the task 
                                    *   (in ticks or ms). */
}
s_RteTaskTableEntry_t;

/* EXPORTED VARIABLES AND CONSTANTS ----------------------------------------- */

/** @brief Configuration table containing all scheduled RTE tasks. */
extern const s_RteTaskTableEntry_t TaskTable[(uint8_t)TASK_NUM];

/* EXPORTED FUNCTION PROTOTYPES --------------------------------------------- */

/**
 * @brief 1 ms periodic RTE task handler.
 * 
 * Executes application runnables scheduled at a 1 ms rate.
 */
extern void RteTask1msFun(void);

/**
 * @brief 2 ms periodic RTE task handler.
 * 
 * Executes application runnables scheduled at a 2 ms rate.
 */
extern void RteTask2msFun(void);

/**
 * @brief 5 ms periodic RTE task handler.
 * 
 * Executes application runnables scheduled at a 5 ms rate.
 */
extern void RteTask5msFun(void);

/**
 * @brief Toggle the LED state
 *
 * It calls the related low-level function to write the LED state.
 */
 extern void RteLEDToggleFun(e_LedType_t led);

#endif /* RTE_EXP_H */

/* -------------------------------------------------------------------------- */
/* END OF FILE -------------------------------------------------------------- */
/* -------------------------------------------------------------------------- */
