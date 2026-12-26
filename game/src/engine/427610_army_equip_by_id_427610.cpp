#include "../../include/lom/unit.h"
#include "../frozen/59626d7c3427855b.h"
int __stdcall army_equip_by_id_427610(int *rec)
{
    G1CArmyS *a = (G1CArmyS *)g_state.lookup_army(rec[0], 0x2f);
    if (a != 0) {
        a->f427440((LOM_UNSHIFTED("src/eng/427610_army_equip_by_id_427610.cpp:6: []: object of unknown layout"), rec[1]));
        return 1;
    }
    return 0;
}
