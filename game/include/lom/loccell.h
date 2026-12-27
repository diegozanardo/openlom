#pragma once
#include "nfield.h"
struct LomLocCell {
    void *head;
    unsigned flags;
};
#ifdef __LP64__
#define LOM_CELL(base, i, T) ((char *)(void *)((lom_iptr)(base) | 0) + (long)(i) * (long)sizeof(T))
#define LOM_LOCFL(base, i) (*(unsigned *)(LOM_CELL(base, i, LomLocCell) + sizeof(void *)))
#endif
