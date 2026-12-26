#pragma once

#include "entity.h"
#include "c_g6sw.h"

struct BattleFigure : EntityBase {
    int f44; char lom_gap_0[4];
    int f48; char lom_gap_1[4];
    int f4c;
    char pad_9c[20];
    int f64;
    int f68;
    union { float f6c; int i6c; };
    union { float f70; int i70; };
    int f74; char lom_gap_2[4];
    char pad_c8[48];
    int f98; char lom_gap_3[4];
    char pad_100[56];
    G6Sw *fb8;
    int fbc; char lom_gap_4[4];
    G6Sw *fc0;
};

#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BattleFigure, f44) == 136 && __builtin_offsetof(BattleFigure, f48) == 144 && __builtin_offsetof(BattleFigure, f4c) == 152, "");
static_assert(__builtin_offsetof(BattleFigure, f64) == 176 && __builtin_offsetof(BattleFigure, f68) == 180 && __builtin_offsetof(BattleFigure, f6c) == 184 && __builtin_offsetof(BattleFigure, f70) == 188, "");
static_assert(__builtin_offsetof(BattleFigure, f74) == 192 && __builtin_offsetof(BattleFigure, f98) == 248 && __builtin_offsetof(BattleFigure, fb8) == 312 && __builtin_offsetof(BattleFigure, fbc) == 320 && __builtin_offsetof(BattleFigure, fc0) == 328, "");
static_assert(sizeof(BattleFigure) == 336, "");
#pragma clang diagnostic pop
