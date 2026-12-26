// swift-tools-version: 6.2

//===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===//
//
//  Package.swift
//  c-framework
//
//  Created by Fang Ling on 2026/4/25.
//
//  This source file is part of the CFramework open source project
//
//  Copyright (c) 2026 Fang Ling <fangling@fangl.ing>
//  Licensed under Apache License v2.0
//
//  See LICENSE for license information
//
//  SPDX-License-Identifier: Apache-2.0
//
//===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===//

import PackageDescription

#if os(Linux)
let cLanguageStandard: CLanguageStandard? = .c89
#else
let cLanguageStandard: CLanguageStandard? = nil
#endif

let package = Package(
  name: "c-framework",
  products: [
    .library(name: "CFramework", targets: ["CFramework"])
  ],
  dependencies: [
    .package(url: "https://github.com/fang-ling/testing-framework.git", from: "0.0.0-snapshot.0")
  ],
  targets: [
    .target(name: "CFramework", publicHeadersPath: "Includes"),
    .testTarget(
      name: "CFrameworkTests",
      dependencies: [
        "CFramework",
        .product(name: "TestingFramework", package: "testing-framework")
      ]
    )
  ],
  cLanguageStandard: cLanguageStandard
)
