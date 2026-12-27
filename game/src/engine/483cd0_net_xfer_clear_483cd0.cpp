#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
struct G5GsK : GameState { void net_xfer_clear_483cd0(); };
void G5GsK::net_xfer_clear_483cd0()
{
    *(int *)((char *)this + 32200) = 0;
    *(int *)((char *)this + 32208) = 0;
    *(int *)((char *)this + 32204) = 0;
}
