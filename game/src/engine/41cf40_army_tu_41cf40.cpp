#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct __attribute__((aligned(8))) Msg {
    int id;
    int *m() __asm__("__ZN4G10Q20combat_lookup_4f1df0Ev");
};
struct Tbl {
    Entity *a(int) __asm__("__ZN1T12cls4_get_recEi");
};
struct O {
    int id;
};
struct Q {
    void *a() __asm__("__ZN5G12Sl7f529180Ev");
    void b() __asm__("__ZN5G11Id13lookup_521e00Ev");
};
struct __attribute__((aligned(8))) R {
    int pad[6];
    char lom_gap_0[8]; int f18;
};
extern Tbl g_5aee6c;
R *__cdecl h427b80(int) __asm__("__Z19art_type_def_427b80i");
struct Self : ArmyA {
    int army_tu_41cf40(Msg *m);
};
int Self::army_tu_41cf40(Msg *m)
{
    Entity *e = g_5aee6c.a(m->id);
    if (!e)
        return 0;
    int idx = PF(m, int, 80);
    if (idx < 0)
        idx = 0;
    O *o = (O *)((Msg *)m)->m();
    Q *s = (Q *)&slots[idx];
    void *r = s->a();
    s->b();
    int v = PF(e, int, 48);
    if (o) {
        if (h427b80(o->id)->f18 & 0x60000) {
            h427b80(o->id);
            h427b80(o->id);
        } else
            v = 0;
    } else if (!r)
        return 0;
    return v;
}
