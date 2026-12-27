#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/terrain_sprite.h"
extern GameScript *g_5a7b78;
extern int g_5d2d08, g_5d2d0c;
extern ScriptValue g_5ccaa8, g_5ccaa0, g_5cca98, g_5cca90, g_5cca88, g_5cca80, g_5cca78;
struct VM2 {
    void run(int, int);
};
struct Self : TerrainSprite {
    int tsprite_tu_50c5d0();
};
int Self::tsprite_tu_50c5d0()
{
    { GameScript *vm = g_5a7b78; VM_PUSH_LOCALVAL(vm, 1, id); }
#ifdef __LP64__
    ((GameScript *)g_5a7b78)->exec_value_sv(*(ScriptValue *)&g_5d2d08);
#else
    ((VM2 *)g_5a7b78)->run(g_5d2d08, g_5d2d0c);
#endif
    g_5ccaa8 = vm_pop_raise(g_5a7b78);
    if ((char)g_5ccaa8.tag == 0)
        return 0;
    g_5ccaa0 = vm_pop_raise(g_5a7b78);
    if ((char)g_5ccaa0.tag == 0)
        return 0;
    g_5cca98 = vm_pop_raise(g_5a7b78);
    if ((char)g_5cca98.tag == 0)
        return 0;
    g_5cca90 = g_5a7b78->pop();
    if ((char)g_5cca90.tag == 0)
        return 0;
    g_5cca88 = vm_pop_raise(g_5a7b78);
    if ((char)g_5cca88.tag == 0)
        return 0;
    g_5cca80 = g_5a7b78->pop();
    if ((char)g_5cca80.tag == 0)
        return 0;
    g_5cca78 = vm_pop_raise(g_5a7b78);
    return g_5cca78.tag & 0xff ? 1 : 0;
}
