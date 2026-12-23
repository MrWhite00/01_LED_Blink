/**
 * @file    Tasks_exp.h
 * @author  Flavio Bianco (flavio.bianco39@gmail.com)
 * @brief   This module defines the exported defines, types, variables and
 *          functions of Tasks.c
 * @version 1.0
 * @date    2026-12-07
 *
 *
 * | Version | Date       | Author        | Description                        |
 * |---------|------------|---------------|------------------------------------|
 * | 1.0     | 07/12/2026 | Flavio Bianco | First version                      |
 */

#ifndef TASKS_EXP_H
#define TASKS_EXP_H

/* INCLUDES ----------------------------------------------------------------- */

/* EXPORTED DEFINES --------------------------------------------------------- */
/* EXPORTED TYPEDEFS -------------------------------------------------------- */

typedef enum
{
    TASK_ERROR = 0u,
    TASK_OK
}
e_TaskStatus_t;

/* EXPORTED VARIABLES AND CONSTANTS ----------------------------------------- */
/* EXPORTED FUNCTION PROTOTYPES --------------------------------------------- */
extern void TaskMgmFun(void);
#endif /* TASKS_EXP_H */