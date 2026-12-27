#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#ifdef __LP64__
#define LOM_RT int
#define LOM_RETURN return
#else
#define LOM_RT void
#define LOM_RETURN
#endif
LOM_RT __stdcall g7_4b6030(int a)
{
    LOM_RETURN ((G7GsA *)&g_state)->f483c50(a);
}
