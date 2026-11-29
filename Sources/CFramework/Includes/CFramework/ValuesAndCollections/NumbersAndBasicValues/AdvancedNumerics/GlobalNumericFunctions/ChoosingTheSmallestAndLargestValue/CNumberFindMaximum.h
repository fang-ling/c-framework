/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  CNumberFindMaximum.h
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

#ifndef C_NUMBER_FIND_MAXIMUM_H
#define C_NUMBER_FIND_MAXIMUM_H

#define CNumberFindMaximum(x, y) ({ \
  __auto_type _x = (x);             \
  __auto_type _y = (y);             \
  _x > _y ? _x : _y;                \
})

#endif
