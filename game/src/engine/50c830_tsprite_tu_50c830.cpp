#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/terrain_sprite.h"
#include "../../include/lom/lp64.h"
extern GameScript *g_vm;
extern ScriptValue g_5d2d50;
struct Self : TerrainSprite {
    void tsprite_tu_50c830();
};
void Self::tsprite_tu_50c830()
{
    GameScript *pvm = g_vm;
    VM_PUSH_LOCALVAL(pvm, 1, id);
    g_vm->exec_checked(g_5d2d50.tag, LOM_SVSTORED(g_5d2d50.u), -1);
    if (this->f5c < 0) {
        Entity *e = g_state.lookup_army(id, 0x2f);
        if (e)
            this->f5c = LOM_LINKIDX(e->get_link());
    }
}
