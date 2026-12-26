#include "../../include/lom/unit.h"
#include "../../include/lom/lom.h"
#include "j1.h"
extern void __stdcall f470480(int) __asm__("__Z25net_cb_player_join_470480i");
extern void __stdcall f4704a0(int *) __asm__("__Z26net_cb_player_leave_4704a0Pi");
void J1Sigs2::f470090(int idx)
{
    int h = a3b4[idx];
    f120 = 3;
    f3c8 = h;
    f390 = 1;
    ((J1SessBase *)this)->f4b7dd0();
    f390 = 1;
    f533876(2, (void *)f470480);
    f533876(3, (void *)f4704a0);
    d4 = 1;
    f36c = 0;
    d0 = 1;
    s6();
    ((J1SessBase *)this)->f4b7b90(idx);
    ((J1SessBase *)this)->f4b8b80();
}
