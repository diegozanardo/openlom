#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/lp64.h"
int G7Cp::f4b2440(int *p)
{
    int m = g_rec_5a8078[g_5a7d8c].state;
    if (m != 2 && m != 3 && m != 4 && m != 5 && m != 6) {
        G7Un *vm = g_5a7b78;
        VM_PUSH_LOCALVAL(vm, 1, *p);
        vm = g_5a7b78;
        VM_PUSH_LOCALVAL(vm, 8, LOM_SVP(p + 2));
        g_5a7b78->f4d05e0(pad[0], LOM_GPAY(pad[( 2 )]));
        return 1;
    }
    f4b29e0(p[0], p[1], (char *)(p + 2));
    return 1;
}
