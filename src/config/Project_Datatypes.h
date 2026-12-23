/**
 * @file    Project_Datatypes.h
 * @author  Flavio Bianco (flavio.bianco39@gmail.com)
 * @brief   Global data type definitions and basic project configurations.
 * @version 1.0
 * @date    2026-12-07
 *
 * This file contains standard typedefs used throughout the project
 * to ensure portability.
 */

#ifndef GLOBAL_CONFIG_H
#define GLOBAL_CONFIG_H

/* INCLUDES ----------------------------------------------------------------- */
#include <stdint.h>
#include <stddef.h>

/* EXPORTED DEFINES --------------------------------------------------------- */

/* EXPORTED TYPEDEFS -------------------------------------------------------- */
/** @brief Single-precision floating-point type (32-bit). */
typedef float    float32_t;

/** @brief Double-precision floating-point type (64-bit). */
typedef double   float64_t;

/**
 * @brief Standardised boolean type.
 * 
 * Explicitly defines false and true logical values.
 */
typedef enum 
{
    BOOL_FALSE = 0u, /**< Logical false value (0). */
    BOOL_TRUE        /**< Logical true value (1). */
} bool_t;

#endif /* GLOBAL_CONFIG_H */

/* -------------------------------------------------------------------------- */
/* END OF FILE -------------------------------------------------------------- */
/* -------------------------------------------------------------------------- */
