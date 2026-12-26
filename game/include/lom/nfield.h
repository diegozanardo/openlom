#pragma once
#ifdef __LP64__
#include "lp64.h"
#define LOM_NAT(e, T, ty, off) (*(ty *)((char *)(void *)((lom_iptr)(e) | 0) + LOM_VOFF(T, off)))
#else
#define LOM_NAT(e, T, ty, off) (*(ty *)((char *)(e) + (off)))
#endif
