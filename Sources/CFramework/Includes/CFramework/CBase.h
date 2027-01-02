/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  CBase.h
 *  c-framework
 *
 *  Created by Fang Ling on 2026/10/31.
 *
 *  This source file is part of the CFramework open source project
 *
 *  Copyright (c) 2026-2027 Fang Ling <fangling@fangl.ing>
 *  Licensed under Apache License v2.0
 *
 *  See LICENSE for license information
 *
 *  SPDX-License-Identifier: Apache-2.0
 *
 *===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*/

#ifndef C_BASE_H
#define C_BASE_H

#include <CFramework/CTargetConditionals.h>

#define let __auto_type

#define __C_PRAGMA(x) _Pragma(#x)

#define C_ASSUME_NONNULL_BEGIN __C_PRAGMA(clang assume_nonnull begin)
#define C_ASSUME_NONNULL_END   __C_PRAGMA(clang assume_nonnull end)

#define nonnil _Nonnull
#define nillable _Nullable

#define C_INLINE static __inline__ __attribute__((always_inline))

#define C_IGNORE_DIAGNOSTIC_BEGIN    __C_PRAGMA(clang diagnostic push)
#define C_IGNORE_DIAGNOSTIC(warning) __C_PRAGMA(clang diagnostic ignored warning)
#define C_IGNORE_DIAGNOSTIC_END      __C_PRAGMA(clang diagnostic pop)

#define __C_DEFER_CONCAT_(a, b) a##b
#define __C_DEFER_NAME_(a, b) __C_DEFER_CONCAT_(a, b)

#if !C_TARGET_COMPILER_ASSEMBLY

C_INLINE void __CDeferCleanup(__strong void (^*block)(void)) {
  if (*block) {
    (*block)();
  }
}

#endif

#define defer __attribute__((unused, cleanup(__CDeferCleanup))) void (^__C_DEFER_NAME_(defer_var_, __COUNTER__))(void) = ^

#endif
