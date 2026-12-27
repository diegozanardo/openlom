#pragma once

#include "entity.h"
#include "c_g6sw.h"

struct BattleFigure : EntityBase {
    int f44; char lom_gap_0[4];
    int f48; char lom_gap_1[4];
    int f4c;
    char pad_9c[8];
    int f58;
    int f5c;
    char pad_a4[4];
    int f64;
    int f68;
    union { float f6c; int i6c; };
    union { float f70; int i70; };
    int f74;
    int f78;
    int f7c;
    int f80;
    int f84; char lom_gap_2[4];
    char pad_d8[32];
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
static_assert(__builtin_offsetof(BattleFigure, f78) == 196 && __builtin_offsetof(BattleFigure, f7c) == 200 && __builtin_offsetof(BattleFigure, f80) == 204 && __builtin_offsetof(BattleFigure, f84) == 208 && __builtin_offsetof(BattleFigure, pad_d8) == 216, "");
static_assert(__builtin_offsetof(BattleFigure, f58) == 164 && __builtin_offsetof(BattleFigure, f5c) == 168 && __builtin_offsetof(BattleFigure, f64) == 176, "");
static_assert(sizeof(BattleFigure) == 336, "");
#pragma clang diagnostic pop
