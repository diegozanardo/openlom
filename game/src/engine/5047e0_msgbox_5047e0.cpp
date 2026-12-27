#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void *, const char *, const char *, unsigned);
#include "../../include/lom/direct.h"
#include "../../include/lom/types/c_g4cuicall.h"
#define N3HW unsigned
#define N3HP(x) ((void *)(unsigned long)(x))
struct __attribute__((aligned(8))) G10Sn {
    char p[0x26c];
    char lom_gap_0[212]; N3HW hwnd;
    char lom_gap_1[4]; char q[0x2531c - 0x270];
    char lom_gap_2[1228]; G4CUiCall sm;
#ifdef __LP64__
    int msgbox_5047e0(const char *text, const char *caption, unsigned type);
#else
    void msgbox_5047e0(const char *text, const char *caption, unsigned type);
#endif
};
#ifdef __LP64__
#define LOM_RT int
#define LOM_RETURN return
#else
#define LOM_RT void
#define LOM_RETURN
#endif
LOM_RT G10Sn::msgbox_5047e0(const char *text, const char *caption, unsigned type)
{
    sm.f474ad0();
    LOM_RETURN MessageBoxA(N3HP(hwnd), text, caption, type);
}
