#ifndef LOM_DRAGOBJ_H
#define LOM_DRAGOBJ_H
#ifdef __LP64__
extern "C" void *lom_byte_at(void *, long);
extern "C" void *lom_wide_at(void *, long);
#define LOM_CTN(T, vc5, native) (*(T *)lom_byte_at(this, native))
#define LOM_DRAG(x) (*(void **)&g_5a9e04)
#define LOM_DRAGKEY(p) ((void *)(p))
#define LOM_STRBITS long
#define LOM_STRVAL(sv) (*(long *)&(sv).i)
#define LOM_CTNW(T, vc5, native) (*(T *)lom_wide_at(this, native))
#define LOM_CTN_PROC24 LOM_SVP(LOM_CTNW(void *, 0x24, 64))
#define LOM_CTN_STR24 LOM_CTNW(char *, 0x24, 64)
#else
#define LOM_CTN(T, vc5, native) PF(this, T, vc5)
#define LOM_CTNW(T, vc5, native) PF(this, T, vc5)
#define LOM_DRAG(x) x
#define LOM_DRAGKEY(p) (int)(p)
#define LOM_STRBITS int
#define LOM_STRVAL(sv) (sv).i
#define LOM_CTN_PROC24 LOM_SVI32(PF(this, int, 0x24))
#define LOM_CTN_STR24 (char *)PF(this, int, 0x24)
#endif
#endif
