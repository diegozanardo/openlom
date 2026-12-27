#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b4.h"
void __cdecl isgreattempleactive_q(GameScript *vm)
{
    GameScript *g = vm;
    EngKind3 *un;
    if (!fetch_kind3(g, &un))
        return;
    W4b4Ent *k = (W4b4Ent *)un;
    if (k->owner() < 0 || ((int *)k)[(76)] < 1) {
        do { int _n = (g)->sp; if (_n != 0) { _n--; (g)->sp = _n; lom_cst(8, &((g)->stack[_n].tag),  ((1))); lom_sv_put((g)->stack[_n], (0)); } else { (g)->throw_error(3); } } while (0);
        return;
    }
    for (W4b4Temple *t = W4B4_TEMPLES->f4fbe60(0, 1); t; t = W4B4_TEMPLES->f4fbe60(t, 1)) {
        if (t->f50f7e0(((int *)k)[(50)])) {
            int a = t->owner();
            int b = k->owner();
            do { int _n = (g)->sp; if (_n != 0) { _n--; (g)->sp = _n; lom_cst(8, &((g)->stack[_n].tag),  ((1))); lom_sv_put((g)->stack[_n], (-(a == b))); } else { (g)->throw_error(3); } } while (0);
            return;
        }
    }
    do { int _n = (g)->sp; if (_n != 0) { _n--; (g)->sp = _n; lom_cst(8, &((g)->stack[_n].tag),  ((1))); lom_sv_put((g)->stack[_n], (0)); } else { (g)->throw_error(3); } } while (0);
}
