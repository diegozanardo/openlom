#pragma once

struct GfxSurf {
    void *data;
    int f04;
    char lom_gap_0[4]; int w;
    char lom_gap_1[4]; int h;
};

#ifdef __LP64__
static_assert(__builtin_offsetof(GfxSurf, w) == 16 && __builtin_offsetof(GfxSurf, h) == 24, "");
#endif
