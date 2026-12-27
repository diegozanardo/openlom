#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/lp64.h"
extern char g_5ae974[];
void G7Map::f4b1730(char *buf, G7En *e)
{
    int hi = table.max_used;
    int i;
    for (i = lom_cld(8, &(table.first_dynamic)); i <= hi; i++) {
        G7En *o = ((G7Etab *)&g_5ae974)->f4f6000(i);
        if (o != 0 && o->f4 == 0 && o->f48 != e->f48 && (~o->f30 & 0x100) != 0 && o->f407d70() == 0 &&
            o->f407d60() == 0 && o->f407d80() == 0)
            f4b15e0(buf, o);
    }
    i = 0;
    if (0 < loc_count) {
        do {
            if ((*LOM_LOCP(locs, i) & 0x200) != 0)
                buf[i] = (char)0xff;
            i++;
        } while (i < loc_count);
    }
}
