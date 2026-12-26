#pragma once
#ifdef __LP64__
#include "lp64.h"
inline int lom_ut_off(int o)
{
    return o <= 0x4c ? 2 * o : o < 0xf0 ? o + 76 : o == 0xf0 ? 320 : o < 0x108 ? o + 84 : o == 0x108 ? 352 : o < 0x150 ? o + 92 : o == 0x150 ? 432 : o + 100;
}
#define LOM_UT(p, T, o) (*(T *)((char *)(void *)((lom_iptr)(p) | 0) + lom_ut_off(o)))
#define LOM_UT_SIZE 1104
#define LOM_UT_ROW(T, base, id) ((T *)((char *)(void *)((lom_iptr)(base) | 0) + (id) * LOM_UT_SIZE))
#else
#define LOM_UT(p, T, o) PF(p, T, o)
#endif
