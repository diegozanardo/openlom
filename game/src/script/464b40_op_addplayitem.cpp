#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
struct OpsaPlayItem {
    int x;
    ScriptValue item;
};
struct OpsaPlaySub {
    char pad0[0x498];
    int base;
    char lom_gap_0[4]; char pad1[0x10];
    char lom_gap_1[16]; OpsaPlayItem items[25];
    int pad2[2];
    char lom_gap_2[8]; int count;
};
void __cdecl op_addplayitem(GameScript *vm)
{
    int id = g_combat_none;
    EngPlayerRec *p = (id >= 0 && id < 16) ? &g_players[id] : 0;
    if (p == 0)
        return;
    OpsaPlaySub *s = (OpsaPlaySub *)((char *)p + (5928));
    if (s == 0)
        return;
    if (s->count < 25) {
        ScriptValue item = vm->pop_inline();
        s->items[s->count].item = item;
        ScriptValue d = vm->pop_inline();
        int amt;
        if (!vmc_dec_int(&d, &amt)) {
            vm->throw_error(0xe);
            return;
        }
        s->items[s->count].x = s->base + amt;
        s->count = s->count + 1;
    }
}
