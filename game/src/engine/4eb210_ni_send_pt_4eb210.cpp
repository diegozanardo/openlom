#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#ifdef __LP64__
#define LOM_RT int
#define LOM_RETURN return
#else
#define LOM_RT void
#define LOM_RETURN
#endif
LOM_RT G9Ni::f4eb210(int a, int b, int c)
{
    LOM_RETURN p50((void *)a, b, c);
}
