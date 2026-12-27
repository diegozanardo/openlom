#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_lefta.h"
struct GhostInfo {
    int a, b, c, d, e;
};
#ifdef __LP64__
#include "../../include/lom/lp64.h"
struct Ghost47e5d0 {
    char p00[LOM_SZ(0x50, 156)];
    GhostInfo info;
    char p64[LOM_SZ(0x10, 16)];
    int f74;
};
#endif
void __cdecl op_createghost(GameScript *vm)
{
    GameScript *g = vm;
    EngUnit *un;
    struct Fr {
        int y; int  kind; int  x;
        EngUnit *u1;
        int loc; int  flags;
        float ff;
        int fx;
        ScriptValue v;
        GhostInfo info;
    } f;
    f.info.a = -1;
    f.info.b = -1;
    f.info.c = -1;
    f.info.d = 100;
    f.info.e = -1;
    f.v = g->pop();
    if (!script_value_decode(&f.v, &f.flags, &f.fx, &f.ff)) {
        g->throw_error(0xe);
        return;
    }
    f.v = vm_pop_raise(g);
    if (!script_value_decode(&f.v, &f.info.e, (int *)&f.ff, (float *)&f.fx))
        goto bad;
    f.v = vm_pop_raise(g);
    if (!script_value_decode(&f.v, &f.info.d, (int *)&f.ff, (float *)&f.fx)) {
        g->raise_error(0xe);
        return;
    }
    f.v = vm_pop_raise(g);
    if (!script_value_decode(&f.v, &f.info.c, (int *)&f.ff, (float *)&f.fx)) {
        g->raise_error(0xe);
        return;
    }
    f.v = vm_pop_raise(g);
    if (!script_value_decode(&f.v, &f.kind, (int *)&f.ff, (float *)&f.fx)) {
        g->raise_error(0xe);
        return;
    }
    if (!fetch_unit2(g, &f.u1, &f.x))
        return;
    f.v = g->pop();
    if (!script_value_decode(&f.v, &f.loc, (int *)&f.ff, (float *)&f.fx))
        goto bad;
    if (!fetch_unit2(g, &un, &f.y))
        return;
    {
        EngUnit *u2 = (EngUnit *)un;
        f.info.b = f.y;
        f.info.a = lom_cld(8, &(*(int *)((char *)u2 + (80))));
        Entity *o = f47cc00(*(int *)((char *)f.u1 + (80)), f.x, f.kind, 0, 0, 0, 0);
        if (o == 0) {
            g->set_error_message(g_55b130);
            return;
        }
        g_state.map.insert_entity(o, f.loc);
#ifdef __LP64__
        ((Ghost47e5d0 *)o)->info = f.info;
#else
        *(GhostInfo *)((char *)o + 0x50) = f.info;
#endif
        *(int *)((char *)o + (96)) |= (f.flags & 0xc0) | 0x20;
        *
#ifdef __LP64__
            &((Ghost47e5d0 *)o)->f74
#else
            (int *)((char *)o + 0x74)
#endif
            = lom_cld(8, &(*(int *)((char *)u2 + (136))));
        o->vslot11();
        return;
    }
bad:
    g->throw_error(0xe);
}
