#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
void __cdecl f4b54c0(void);
#ifdef __LP64__
struct LomRs {
    char *f505110(int kind, int n) __asm__("__ZN4E4Fn15savename_505110Eii");
};
char *__cdecl g7_4b54c0();
char *__stdcall net_dispatch_key_4b9570(char c, short s)
{
    volatile char vc = c;
    volatile short vs = s;
    switch (vc) {
    case 0x44:
        return ((LomRs *)&g_res)->f505110(7, vs);
    default:
        return ((LomRs *)&g_res)->f505110(4, -1);
    case 0x47:
        return ((LomRs *)&g_res)->f505110(2, -1);
    case 0x4d:
        return g7_4b54c0();
    case 0x53:
        return ((LomRs *)&g_res)->f505110(3, -1);
    }
}
#else
void __stdcall net_dispatch_key_4b9570(char c, short s)
{
    switch (c) {
    case 0x44:
        ((G8Rs *)&g_res)->f505110(7, s);
        return;
    default:
        ((G8Rs *)&g_res)->f505110(4, -1);
        return;
    case 0x47:
        ((G8Rs *)&g_res)->f505110(2, -1);
        return;
    case 0x4d:
        f4b54c0();
        return;
    case 0x53:
        ((G8Rs *)&g_res)->f505110(3, -1);
        return;
    }
}
#endif
