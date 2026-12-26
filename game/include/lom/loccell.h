#pragma once
#include "nfield.h"
struct LomLocCell {
    void *head;
    unsigned flags;
};
struct LomTerrCell {
    void *w;
    float elev;
};
#ifdef __LP64__
#define LOM_CELL(base, i, T) ((char *)(void *)((lom_iptr)(base) | 0) + (long)(i) * (long)sizeof(T))
#define LOM_LOCFL(base, i) (*(unsigned *)(LOM_CELL(base, i, LomLocCell) + sizeof(void *)))
#define LOM_ELEV(base, i) (*(float *)(LOM_CELL(base, i, LomTerrCell) + sizeof(void *)))
#endif
