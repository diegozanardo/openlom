#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/direct.h"
struct G5Gs6 : GameState { void time_set_tick_481a10(int v); };
void G5Gs6::time_set_tick_481a10(int v)
{
    *(int *)((char *)this + (166404)) = v;
    lom_cst ( 8 , & ( *(unsigned *)((char *)this + ( 166408) ) ) , ( GetTickCount()) ) ;
}
