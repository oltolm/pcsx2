// SPDX-FileCopyrightText: 2002-2026 PCSX2 Dev Team
// SPDX-License-Identifier: GPL-3.0+

#pragma once

#ifdef _WIN32

#include "common/RedtapeWindows.h"

// warning : variable 's_hrErrorLast' set but not used [-Wunused-but-set-variable]
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wunused-but-set-variable"
#endif

// wil uses the MSVC/Clang __is_convertible_to builtin, which GCC lacks.
#if !defined(_MSC_VER) && !__has_builtin(__is_convertible_to)
#include <type_traits>
#define __is_convertible_to(from, to) std::is_convertible<from, to>::value
#define PCSX2_WIL_IS_CONVERTIBLE_TO_SHIM
#endif

#include <wil/com.h>

#ifdef PCSX2_WIL_IS_CONVERTIBLE_TO_SHIM
#undef __is_convertible_to
#undef PCSX2_WIL_IS_CONVERTIBLE_TO_SHIM
#endif

#ifdef __clang__
#pragma clang diagnostic pop
#endif

#endif
