/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  CMemoryDeallocate.h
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

#ifndef C_MEMORY_DEALLOCATE_H
#define C_MEMORY_DEALLOCATE_H

#include <CFramework/CBase.h>
#include <CFramework/CTargetConditionals.h>

#if !C_TARGET_COMPILER_ASSEMBLY

#include <stdlib.h>

#endif

C_ASSUME_NONNULL_BEGIN

#if !C_TARGET_COMPILER_ASSEMBLY

/**
 * Deallocates the memory block previously allocated at the given pointer.
 *
 * - Parameter pointer: A pointer to the start of a previously allocated memory block.
 */
C_INLINE void CMemoryDeallocate(void* pointer) {
  free(pointer);
}

#endif

C_ASSUME_NONNULL_END

#endif
