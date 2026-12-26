#include "../../include/lom/unit.h"
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
#include "../../include/lom/direct.h"
extern const char g_557390[];
struct __attribute__((aligned(8))) S { char p0[0xd4]; char lom_gap_0[92]; struct { int v; char pad[0x40]; } a[9]; int f(int i) __asm__("__ZN1S1fEi$b3cd484e"); char lom_gap_1[612]; };
int S::f(int i)
{
#ifdef __LP64__
    if (i >= 0 && i < 9) return *(int *)((char *)this + LOM_SZ(0xd4, 0x130) + i * LOM_SZ(0x44, 0x88));
#else
    if (i >= 0 && i < 9) return a[i].v;
#endif
    OutputDebugStringA(g_557390);
    return 0;
}
