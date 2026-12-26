#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
struct Msg {
    int id, f4;
};
struct E {
    void a(int) __asm__("__ZN5Ent4121army_set_state_41efa0Ei");
};
int __stdcall army_tu_41f810(Msg *m)
{
    E *e = (E *)g_state.find(m->id, 0);
    if (!e)
        return 0;
    e->a(m->f4);
    return 1;
}
