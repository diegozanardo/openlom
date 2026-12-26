#ifndef LOM_G1CREC_H
#define LOM_G1CREC_H
#include "lp64.h"
#ifdef __LP64__
extern "C" int lom_g1c_off(int vc5);
#define G1C(p, T, o) (*(T *)((char *)(p) + lom_g1c_off(o)))
#else
#define G1C(p, T, o) (*(T *)((char *)(p) + (o)))
#endif
#endif
