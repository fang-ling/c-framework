/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  CIOPrintWithFormat.h
 *  c-framework
 *
 *  Created by Fang Ling on 2026/12/19.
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

#ifndef C_IO_PRINT_WITH_FORMAT_H
#define C_IO_PRINT_WITH_FORMAT_H

#if !C_TARGET_COMPILER_ASSEMBLY

#include <stdio.h>

#define CIOPrintWithFormat(format, ...) printf(format, __VA_ARGS__)

#endif

#endif
