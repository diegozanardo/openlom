#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_g9tmcall.h"
#ifdef __LP64__
G9TmCall *g11_4c6fb0() __asm__("__ZN4G9Ob7f4c6fb0Ev");
void *__stdcall call_51b870(int x)
{
    return g11_4c6fb0()->f4c5ec0(x);
}
#else
struct G9TmCall { int f4c5ec0(int); };
G9TmCall *g11_4c6fb0();
int __stdcall call_51b870(int x)
{
    return g11_4c6fb0()->f4c5ec0(x);
}
#endif
