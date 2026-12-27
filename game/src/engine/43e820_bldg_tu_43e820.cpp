#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/nfield.h"
struct Rec {
    int a, b, c, d, e, f, g;
};
struct BS {
    Rec *get(int, int, int) __asm__("__ZN8Rec20Arr14bldg_tu_43d300Eiii");
};
extern BS g_5cd31c;
struct Self : Entity {
    int bldg_tu_43e820(Rec **out, int a, int b, int p);
};
int Self::bldg_tu_43e820(Rec **out, int a, int b, int p)
{
    char *pl;
    if (p < 0 || p >= 16)
        pl = 0;
    else
        pl = (char *)&g_state.players[p];
    Entity *o = this->bldg_walk_43e7b0();
    if (o == 0)
        return 0;
    if (o->get_link() != get_link())
        return 0;
    Rec *r = g_5cd31c.get(a, (*(int *)((char *)(void *)((lom_iptr)(o) | 0) + (200))), b);
    *out = r;
    if (r == 0)
        return 0;
    if (r->d > (*(int *)((char *)(void *)((lom_iptr)(o) | 0) + (328))) * 0x100)
        return 0;
    if (r->e > PF(pl, int, 3392))
        return 0;
    if (r->f > PF(pl, int, 3400))
        return 0;
    return r->g <= PF(pl, int, 3404);
}
