/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  CDeferStatementTests.m
 *  c-framework
 *
 *  Created by Fang Ling on 2027/1/2.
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

#import "CFramework/CFramework.h"

#import <TestingFramework/TestingFramework.h>

C_ASSUME_NONNULL_BEGIN

@interface DeferStatementTests: TestingTestCase

@end

@implementation DeferStatementTests

- (void)__earlyReturnWithArray:(CInteger[])array index:(CInteger*)index early:(CBoolean)early {
  defer {
    array[*index] = 1;
    *index += 1;
  };

  if (early) {
    return;
  }

  defer {
    array[*index] = 2;
    *index += 1;
  };
}

- (CInteger)__returnThenModifyWithSeenByDefer:(CInteger*)seenByDefer {
  __block let x = 1l;

  defer {
    x = 2;
    *seenByDefer = x;
  };

  return x;
}

- (void)testRunsOnlyAtScopeExit {
  __block let calls = 0;

  {
    defer {
      calls += 1;
    };

    TestingAssertEqual(calls, 0);
  }

  TestingAssertEqual(calls, 1);
}

- (void)testRunsInReverseOrder {
  let array = (CInteger[]){ 0, 0, 0 };
  __block let index = 0;

  {
    defer {
      array[index] = 1;
      index += 1;
    };

    defer {
      array[index] = 2;
      index += 1;
    };

    defer {
      array[index] = 3;
      index += 1;
    };
  }

  TestingAssertEqual(array[0], 3);
  TestingAssertEqual(array[1], 2);
  TestingAssertEqual(array[2], 1);
}

- (void)testEarlyReturnSkipsLaterDefers {
  let array = (CInteger[]){ 0, 0, 0 };
  let index = 0l;

  [self __earlyReturnWithArray:array index:&index early:yes];

  TestingAssertEqual(array[0], 1);
  TestingAssertEqual(index, 1);
}

- (void)testFullPathRunsAllDefers {
  let array = (CInteger[]){ 0, 0, 0 };
  let index = 0l;

  [self __earlyReturnWithArray:array index:&index early:no];

  TestingAssertEqual(array[0], 2);
  TestingAssertEqual(array[1], 1);
  TestingAssertEqual(index, 2);
}

- (void)testRunsEveryIterationIncludingContinueAndBreak {
  __block let calls = 0;

  for (let i = 0; i < 5; i += 1) {
    defer {
      calls += 1;
    };

    if (i == 0) {
      continue;
    }

    if (i == 2) {
      break;
    }
  }

  TestingAssertEqual(calls, 3);
}

- (void)testReturnValueIsEvaluatedFirst {
  let seen = 0l;
  TestingAssertEqual([self __returnThenModifyWithSeenByDefer:&seen], 1);
  TestingAssertEqual(seen, 2);
}

- (void)testPlainVariableIsCapturedByValue {
  let x = 1l;
  __block let seen = 0l;

  {
    defer {
      seen = x;
    };

    x = 2;
  }

  TestingAssertEqual(seen, 1);
  TestingAssertEqual(x, 2);
}

- (void)testBlockVariableSeesLatestValue {
  __block let x = 1l;
  __block let seen = 0l;

  {
    defer {
      seen = x;
    };

    x = 2;
  }

  TestingAssertEqual(seen, 2);
}

@end

C_ASSUME_NONNULL_END
