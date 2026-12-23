/**
 * @file    Rte_in.h
 * @author  Flavio Bianco (flavio.bianco39@gmail.com)
 * @brief   This module defines the imported libraries needed to Rte.c
 * @version 1.0
 * @date    2026-12-08
 *
 *
 * | Version | Date       | Author        | Description                        |
 * |---------|------------|---------------|------------------------------------|
 * | 1.0     | 08/12/2026 | Flavio Bianco | First version                      |
 */

#ifndef RTE_IN_H
#define RTE_IN_H

/* INCLUDES ----------------------------------------------------------------- */
#include "Project_Datatypes.h"

#include "Tasks_exp.h"
#include "Dio_exp.h"

#include "Rte_exp.h"

#include "LedMgm_exp.h"

/* INTERNAL DEFINES --------------------------------------------------------- */
/** @brief 1 ms task period. */
#define TASK_1_MS 1u

/** @brief 2 ms task period. */
#define TASK_2_MS 2u

/** @brief 5 ms task period. */
#define TASK_5_MS 5u

#endif /* RTE_IN_H */
/* -------------------------------------------------------------------------- */
/* END OF FILE -------------------------------------------------------------- */
/* -------------------------------------------------------------------------- */