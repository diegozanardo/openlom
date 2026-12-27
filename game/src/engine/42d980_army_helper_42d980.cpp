#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct ImpSet {
    int w[4];
    char lom_gap_0[16]; void *o[4];
    unsigned w20;
};
struct R {
    void a(R *, int, int, int, int, int) __asm__("__ZN3Imp18cls9_helper_49e070EPS_iiiii");
    void b(int, int, int, int, int) __asm__("__ZN4E2Ip15imp_draw_49cd80Ejjiii");
};
struct Self {
    void army_helper_42d980(int a, int b, int c);
};
void Self::army_helper_42d980(int a, int b, int c)
{
    if (c == 2) {
        R *q = (*(R * *)&((ImpSet *)this)->o[3]);
        if (q && (*(R * *)&((ImpSet *)this)->o[2])) {
            (*(R * *)&((ImpSet *)this)->o[2])->a(q, a, b, -1, 1, (((ImpSet *)this)->w[0]));
            (((ImpSet *)this)->w20) |= 4;
            return;
        }
        if ((*(R * *)&((ImpSet *)this)->o[2])) {
            (*(R * *)&((ImpSet *)this)->o[2])->b(a, b, -1, 1, 2);
            (((ImpSet *)this)->w20) |= 4;
        }
    }
}
