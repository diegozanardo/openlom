#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Rec {
    int own;
    char pad[0x3fc];
    int a(int) __asm__("__ZN4D5Ck18owner_value_52d710Ei");
};
extern int g_5a7d8c;
struct Self : Entity {
    int army_tu_420490();
    char *g() __asm__("__ZN4G9Ct7f4c6fc0Ev");
};
int Self::army_tu_420490()
{
    int own = ((Rec *)g_5a7d90)[g_5a7d8c].own;
    int f = 0;
    char *w = g();
    if (!PF(w, int, 8) || owner == own) {
        f = 1;
    } else {
        int loc = location;
        g();
        w = g();
#ifdef __LP64__
        if (((Cell *)PF(w, char *, 152))[loc].vis < PF(w, int, 136))
#else
        if (*(short *)(PF(w, char *, 0x54) + loc * 8 + 2) < PF(w, int, 0x4c))
#endif
            f = 1;
    }
    if (!f)
        return 0;
    if (this->army_flag29_506100_2()) {
        lom_cst(8, &(PF(this, int, 112)),  (((Rec *)g_5a7d90)[owner].a(id)));
        int cur = ((Rec *)g_5a7d90)[g_5a7d8c].own;
        if (owner == cur)
            return 3;
        int v = PF(this, int, 2400);
        return (v & (1 << own)) ? 0 : 3;
    }
    return 2;
}
