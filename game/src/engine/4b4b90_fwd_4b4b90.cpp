#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#ifdef __LP64__
extern "C" char *_ZN4G7T17f4b4b60Ei(G7T1 *t, int id) __asm__("__ZN5G7Sl27f4b4b60Ei");
extern "C" char *_ZN4G7T17f4b4b90Ev(G7T1 *t);
extern "C" char *_ZN4G7T17f4b4b90Ev(G7T1 *t)
{
    return _ZN4G7T17f4b4b60Ei(t, 0);
}
#else
void G7T1::f4b4b90()
{
    f4b4b60(0);
}
#endif
