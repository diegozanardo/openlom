#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g1carmyc.h"
extern EntityTable g_5ae974;
extern int g_5ae998, g_5ae98c;
struct Ot {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int vs();
};
struct Bd {
    Ot *a() __asm__("__ZN4Self17bldg_get78_43dbb0Ev");
    Ot *b() __asm__("__ZN4Self17bldg_get7c_43dbd0Ev");
};
struct Self {
    void city_tu_44ea50(int p);
};
void Self::city_tu_44ea50(int p)
{LOM_UNSHIFTED("src/eng/44ea50_city_tu_44ea50.cpp: view parted flow: T:E1Sv@src/eng/453ad0_load_state_453ad0.cpp + 0x0 as V:__ZN4Self14city_tu_44ea50Ei:e:51952@src/eng/44ea50_city_tu_44ea50.cpp");
    char *self = (char *)this;
    for (int i = g_5ae998, hi = g_5ae98c; i <= hi; i++) {
        Entity *e = g_5ae974.get(i);
        if (e == 0 || PF(e, int, 8) != 2 || PF(e, int, 152) == p || PF(e, int, 256) != PF(self, int, 80))
            continue;
        if (PF(e, int, 176) == 0xd) {
            Ot *x = ((Bd *)e)->a();
            Ot *y = ((Bd *)e)->b();
            if (x != 0 && y != 0) {
                int t = PF(self, int, 80);
                if (t == PF(x, int, 80)) {
                    if (PF(e, int, 152) == y->vs()) {
                        lom_cst(8, &(PF(e, int, 256)),  ((lom_cld(8, &PF(y, int, 80)))));
                        continue;
                    }
                } else if (t == PF(y, int, 80)) {
                    if (PF(e, int, 152) == x->vs()) {
                        lom_cst(8, &(PF(e, int, 256)),  ((lom_cld(8, &PF(x, int, 80)))));
                        continue;
                    }
                }
            }
        }
        if (PF(e, G1CArmyC *, 144))
            PF(e, G1CArmyC *, 144)->f4245a0();
        lom_cst(8, &(PF(e, int, 152)),  (p));
        lom_cst(8, &(PF(e, int, 264)),  (-1));
        lom_cst(8, &(PF(e, int, 272)),  (0));
        e->bldg_setowner_446580(p);
    }
}
