#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern "C" __declspec(dllimport) unsigned __stdcall timeGetTime(void);
#include "../../include/lom/direct.h"
struct G5Gs8 : GameState { void time_accum_481f40(); };
void G5Gs8::time_accum_481f40()
{
    *(unsigned *)((char *)this + ( 32240 )) += timeGetTime() - *(unsigned *)((char *)this + ( 32236 ));
    *(unsigned *)((char *)this + ( 32236 )) = timeGetTime();
    *(int *)((char *)this + (32244)) = 0;
}
