#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Bt::f52b640(int id)
{
    f52bc40();
    G12Ent *e = g_5ae974.f4f6000(id);
    if (e == 0)
        return 0;
    if (e->v3c() == owner) {
        switch (e->kind) {
        case 0:
            f52b6f0(id, 0);
            return 1;
        case 1:
            f52d390(id);
            break;
        case 2:
            f52d320(id);
            return 1;
        case 3:
            f52d290(id);
            return 1;
        }
        return 1;
    }
    return 0;
}
