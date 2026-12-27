#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/direct.h"
void __stdcall f4c5210() __asm__("__ZN4G9Ob7f4c5210Ev");
void __stdcall f539eb0(void *, int, int, void (__stdcall *)());
void G9Tm::f4c5c00()
{
    EnterCriticalSection(cs);
    if (a0 != 0) {
        eng_dbg_free(a0, eng_dbg_file, 0x3f6, 0);
        a0 = 0;
    }
    G9Sc *a = arr;
    if (a != 0) {
        int *b = (int *)lom_vec_base(a);
        f539eb0(a, lom_vec_size(a), lom_vec_count(a), f4c5210);
        if (b != 0)
            eng_dbg_free(b, eng_dbg_file, 0x3f6, 0);
        arr = 0;
    }
    dflt.f4c51d0();
    f4c6270();
    f4c5aa0();
    LeaveCriticalSection(cs);
}
