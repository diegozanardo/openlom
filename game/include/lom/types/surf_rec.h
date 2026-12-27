#pragma once
#include "win_rec.h"

struct SurfRec {
    unsigned char *f00;
    int f04;
    char lom_gap_0[4]; int f08;
    char lom_gap_1[4]; int f0c;
    char lom_gap_2[4]; lom_iptr f10;
    unsigned char f14;
};

#ifdef __LP64__
static_assert(__builtin_offsetof(SurfRec, f04) == 8 && __builtin_offsetof(SurfRec, f08) == 16 && __builtin_offsetof(SurfRec, f0c) == 24 && __builtin_offsetof(SurfRec, f10) == 32 && __builtin_offsetof(SurfRec, f14) == 40 && sizeof(SurfRec) == 48, "SurfRec");
#endif
