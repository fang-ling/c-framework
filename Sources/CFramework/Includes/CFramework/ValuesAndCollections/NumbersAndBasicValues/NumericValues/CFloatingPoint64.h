/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  CFloatingPoint64.h
 *  c-framework
 *
 *  Created by Fang Ling on 2026/11/29.
 *
 *  This source file is part of the CFramework open source project
 *
 *  Copyright (c) 2026 Fang Ling <fangling@fangl.ing>
 *  Licensed under Apache License v2.0
 *
 *  See LICENSE for license information
 *
 *  SPDX-License-Identifier: Apache-2.0
 *
 *===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*/

#ifndef C_FLOATING_POINT_64_H
#define C_FLOATING_POINT_64_H

#include <CFramework/CBase.h>
#include <CFramework/CTargetConditionals.h>

#if !C_TARGET_COMPILER_ASSEMBLY

#include <math.h>

#endif

#if !C_TARGET_COMPILER_ASSEMBLY

/**
 * A double-precision (64-bit), floating-point value type.
 *
 * ## Topics
 *
 * ### Rounding Values
 *
 * - ``CFloatingPoint64Round``
 */
typedef double CFloatingPoint64;

/**
 * Returns the given value rounded to an integral value.
 *
 * This function rounds the given value using the default "schoolbook rounding" method, which is equivalent to the C `round` function.
 *
 * The following example shows the results of rounding numbers using this function:
 *
 *    ```c
 *    CFloatingPoint64Round(5.2)
 *    // 5.0
 *    CFloatingPoint64Round(5.5)
 *    // 6.0
 *    CFloatingPoint64Round(-5.2)
 *    // -5.0
 *    CFloatingPoint64Round(-5.5)
 *    // -6.0
 *    ```
 *
 * - Parameter value: The value to round.
 *
 * - Returns: The rounded integral value.
 */
C_INLINE CFloatingPoint64 CFloatingPoint64Round(CFloatingPoint64 value) {
  return round(value);
}

#endif

#endif
