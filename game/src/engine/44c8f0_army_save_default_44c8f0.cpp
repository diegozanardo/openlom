#include "../../include/lom/unit.h"
#include "../../include/lom/lom.h"
#include "j1.h"
void J1VirtUnits::f44c8f0()
{
    int id = (&g_5a7d90)[g_5a7d8c].state;
    sprintf(g_5d22f0, g_5572f0, id);
    void *fp = fopen(g_5d22f0, g_556168);
    if (fp) {
        f539660(a58, 0x2a0, 1, fp);
        obj->wr(fp);
        f539660(&f54, 4, 1, fp);
        f539660(&unit_count, 4, 1, fp);
        f539660(&f50, 4, 1, fp);
        f539660(&f48, 4, 1, fp);
        fclose(fp);
    }
}
