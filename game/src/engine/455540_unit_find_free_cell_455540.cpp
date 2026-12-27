#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/hud_time.h"
extern Map g_5ae958;
struct __attribute__((aligned(8))) G3IThis {
    char p[0x5c];
    char lom_gap_0[76]; int f5c;
    int f60;
    void unit_find_free_cell_455540(int *pos, int id);
};
void G3IThis::unit_find_free_cell_455540(int *pos, int id)
{
    int local_c = -1;
    unsigned fl;
    Entity *rec = g_5ae958.table.get(id);
    int r = -1;
    if (rec != 0) {
        int i = 0;
        do {
            int e = g_5ae958.neighbours[i + rec->location * 8];
            g_5ae958.get_flagword_2(&fl, e);
            if ((fl & 0x200000) != 0 && g_5ae958.loc_find_id_of_class(e, 0) == -1) {
                local_c = e;
                break;
            }
            i++;
        } while (i < 8);
        r = local_c;
    }
    if (r == -1) {
        int y0 = pos[1];
        pos[1] = f5c + y0;
        if (g_5ae958.find_id(pos[0], pos[1]) != id) {
            pos[1] = f60 + y0;
            if (g_5ae958.find_id(pos[0], pos[1]) != id)
                pos[1] = y0;
        }
        return;
    }
    pos[0] = r % g_5ae958.lw;
    pos[1] = r / g_5ae958.lw;
}
