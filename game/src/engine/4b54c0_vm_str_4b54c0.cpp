#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/lp64.h"
extern "C" char *__cdecl strcpy(char *, const char *);
#pragma intrinsic(strcpy)
char *__cdecl g7_4b54c0()
{
    if ((char)g_584408 == 6 && (g_584408 & 0x100) == 0) {
        g_5a7b78->f4d05e0(g_584408, LOM_GPAY(g_58440c));
        G7Un *vm = g_5a7b78;
        ScriptValue v;
        VM_POP_INTO(vm, v);
        char *s;
        unsigned t = v.tag & 0xff;
        if (t == 0)
            s = 0;
        else
#ifdef __LP64__
            s = t == 8 ? (char *)v.p : 0;
#else
            s = (char *)((t != 8) - 1 & v.u);
#endif
        if (s != 0)
            strcpy(g_583ef0, s);
    }
    return g_583ef0;
}
