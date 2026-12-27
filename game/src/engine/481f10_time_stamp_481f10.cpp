#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern "C" __declspec(dllimport) unsigned __stdcall timeGetTime(void);
#include "../../include/lom/direct.h"
struct G5Gs7 : GameState { void time_stamp_481f10(); };
void G5Gs7::time_stamp_481f10()
{
    unsigned t = timeGetTime();
    *(unsigned *)((char *)this + (32240)) = t;
    *(unsigned *)((char *)this + (32236)) = t;
    *(int *)((char *)this + (32244)) = 0;
}
