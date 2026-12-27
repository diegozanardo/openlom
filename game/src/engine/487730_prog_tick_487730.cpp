#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/types/c_G5Prog6.h"
struct G5Prog7 : G5Prog6 { };
unsigned __cdecl f53ac20(int *p);
struct G5GsAG : GameState { void prog_tick_487730(int *p); };
void G5GsAG::prog_tick_487730(int *p)
{
    if (*(void **)((char *)this + (280)) != 0) {
        unsigned d = f53ac20(p);
        (*(G5Prog7 **)((char *)this + (280)))->prog_step_487650(d);
    }
}
