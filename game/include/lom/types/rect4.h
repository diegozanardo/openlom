#pragma once

#include "r4p4_records.h"

using Rect4 = R4p4;

#ifdef __LP64__
static_assert(sizeof(Rect4) == 16 && __builtin_offsetof(Rect4, a) == 0 && __builtin_offsetof(Rect4, d) == 12, "");
#endif
