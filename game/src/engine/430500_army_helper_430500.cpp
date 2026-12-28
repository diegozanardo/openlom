#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/core/engine.h"
struct R430500 {
    int l, t, r, b;
};
struct O430500 {
    void f500650(R430500 r) __asm__("__lom_abi_9092bb7100");
};
struct A430500 {
    int f4304e0() __asm__("__ZN11G2aSzHolder7f4304e0Ev");
    int f4304f0() __asm__("__ZN11G2aSzHolder7f4304f0Ev");
    void army_helper_430500(int a, int b, int c);
};
void A430500::army_helper_430500(int a, int b, int c)
{
    R430500 q;
    q.l = a;
    q.t = b;
    q.r = f4304e0() + a - 1;
    q.b = f4304f0() + b - 1;
    if (c && q.b >= (LOM_MAP_H - 1))
        q.b = (LOM_MAP_H - 1);
    ((O430500 *)&g_584ae8)->f500650(q);
}
