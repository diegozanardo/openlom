#ifndef LOM_RNSTATE_H
#define LOM_RNSTATE_H
#ifdef __LP64__
struct LomRnSlot { int time, x, y, cell, id; };
struct LomRnState { int on; LomRnSlot s[6]; int prev, cur, a, b; };
#endif
#endif
