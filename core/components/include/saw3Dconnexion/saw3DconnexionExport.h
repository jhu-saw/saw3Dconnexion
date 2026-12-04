// SPDX-License-Identifier: MIT
// Copyright (c) 2026 Johns Hopkins University

// Authors: Anton Deguet
// Created on: 2026-05-30

// check if this module is build as a DLL
#ifdef saw3Dconnexion_EXPORTS
#define CISST_THIS_LIBRARY_AS_DLL
#endif

// include common defines
#include <cisstCommon/cmnExportMacros.h>

// avoid impact on other modules
#undef CISST_THIS_LIBRARY_AS_DLL
