/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  CMemoryAllocate.h
 *  c-framework
 *
 *  Created by Fang Ling on 2026/12/26.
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

#ifndef C_MEMORY_ALLOCATE_H
#define C_MEMORY_ALLOCATE_H

#include <CFramework/CBase.h>
#include <CFramework/CTargetConditionals.h>
#include <CFramework/CUnsignedInteger.h>

#if !C_TARGET_COMPILER_ASSEMBLY

#include <stdlib.h>

/**
 * Contiguously allocates enough space for `count` objects that are `size` bytes of memory each.
 *
 * The allocated memory is filled with bytes of value zero.
 *
 * - Parameters:
 *   - count: The number of objects to initialize.
 *   - size: The size of each instance.
 *
 * - Returns: A pointer to the allocated memory.
 */
C_INLINE void* CMemoryAllocate(CUnsignedInteger count, CUnsignedInteger size) {
  return calloc(count, size);
}

#endif

#endif
