#pragma once

#include "../lp64.h"

struct SpEl;
struct ArmyC;

struct TerrainSprite : EntityBase {
    char f44; char pad_89[7];
    int f48; char lom_gap_0[4];
    char f4c; unsigned char f4d; short f4e; char pad_9c[4];
    SpEl *f50;
    int f54; char lom_gap_1[4];
    ArmyC *f58;
    int f5c; char lom_gap_2[4];
};

template <class T> __attribute__((always_inline)) inline TerrainSprite &tspr(T *p) { return *(TerrainSprite *)p; }

#ifdef __LP64__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TerrainSprite, f44) == 136 && __builtin_offsetof(TerrainSprite, f48) == 144 && __builtin_offsetof(TerrainSprite, f4c) == 152 && __builtin_offsetof(TerrainSprite, f4d) == 153 && __builtin_offsetof(TerrainSprite, f4e) == 154, "");
static_assert(__builtin_offsetof(TerrainSprite, f54) == 168 && __builtin_offsetof(TerrainSprite, f5c) == 184, "");
static_assert(__builtin_offsetof(TerrainSprite, f50) == 160 && __builtin_offsetof(TerrainSprite, f58) == 176 && sizeof(SpEl *) == 8 && sizeof(ArmyC *) == 8, "");
static_assert(sizeof(TerrainSprite) == 192, "");
#pragma clang diagnostic pop
#endif
