#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#ifdef __LP64__
#define LOM_RT int
#define LOM_RETURN return
#else
#define LOM_RT void
#define LOM_RETURN
#endif
LOM_RT G7Ow::f4b6af0(int a)
{
    LOM_RETURN ((G7GsB *)&g_state)->f4b7b10((o ? ((G5Net *)o)->f4b7dd0() : 1) - 1, a);
}
