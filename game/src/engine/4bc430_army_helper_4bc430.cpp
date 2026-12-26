#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#ifdef __LP64__
struct R4bc430 { void *f4927c0(int) __asm__("__ZN8G6ImpArr7f4927c0Ei"); };
extern R4bc430 g_5a7b50;
struct A4bc430 { void *army_helper_4bc430(); };
void *A4bc430::army_helper_4bc430()
{
    return g_5a7b50.f4927c0(PF(this, int, 5916));
}
#else
struct R4bc430 { void f4927c0(int); };
extern R4bc430 g_5a7b50;
struct A4bc430 { void army_helper_4bc430(); };
void A4bc430::army_helper_4bc430()
{
    g_5a7b50.f4927c0(PF(this, int, 0x15d4));
}
#endif
