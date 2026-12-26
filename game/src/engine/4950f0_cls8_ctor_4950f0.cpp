#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
#define SurfArg void *
#else
#define SurfArg int
#endif
extern int g_583648;
struct T4950f0 {
    void a() __asm__("__ZN4G6Pl7f494610Ev");
    void b(SurfArg, lom_iptr) __asm__("__ZN4G6Pl7f495170EP5G6Ddsl");
    T4950f0 *cls8_ctor_4950f0(SurfArg x, int y);
};
T4950f0 *T4950f0::cls8_ctor_4950f0(SurfArg x, int y)
{
    g_583648 += 0x20;
    a();
    b(x, y);
    return this;
}
