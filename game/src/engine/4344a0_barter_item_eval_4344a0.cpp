#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/barter.h"
#include "../../include/lom/game/interface/barter_buffer.h"
#include "../../include/lom/lp64.h"
struct D1BItem : G2aBItem {
    int f434100() __asm__("__ZN4E1It13item_dispatchEv");
    int barter_item_eval_4344a0(G2aBarter *bt, int a, int side);
};
int D1BItem::barter_item_eval_4344a0(G2aBarter *bt, int a, int side)
{
    int other = bt->f8;
    if (a == other)
        other = bt->fc;
    {
        GameScript *vm = g_5a7b78;
        VM_PUSH_LOCALVAL(vm, 1, a);
    }
    {
        GameScript *vm = g_5a7b78;
        VM_PUSH_LOCALVAL(vm, 1, other);
    }
    int val = f434100();
    {
        GameScript *vm = g_5a7b78;
        VM_PUSH_LOCALVAL(vm, 1, val);
    }
    int sel = (a == bt->f8);
    if (side == 0)
        sel = 1 - sel;
    if (sel != 0)
        g_5a7b78->exec_value(g_578a70.tag, LOM_SVV(g_578a70));
    else
        g_5a7b78->exec_value(g_578a78.tag, LOM_SVV(g_578a78));
    GameScript *vm = g_5a7b78;
    ScriptValue v;
    VM_POP_INTO(vm, v);
    switch (v.tag & 0xff) {
    case 1:
        break;
    case 2:
        return v.i >> 8;
    case 4:
        return (int)v.f;
    default:
        vm->throw_error(0xe);
        v.i = 1;
    }
    return v.i;
}
