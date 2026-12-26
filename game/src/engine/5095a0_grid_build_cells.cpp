#include "../../include/lom/unit.h"
struct Cellrec {
    int x, y, w, h;
};
struct G {
    char p00[0x2c];
    char lom_gap_0[32]; int f2c;
    char p30[0x144 - 0x30];
    char lom_gap_1[12]; int cols;
    char p148[4];
    int cw;
    int ch;
    Cellrec *cells;
    int n;
    void grid_build_cells();
};
void G::grid_build_cells()
{
    if (cols == 0)
        n = 0;
    else
        n = f2c;
    for (int i = 0; i < n; i++) {
        cells[i].w = cw;
        cells[i].h = ch;
        cells[i].x = (i % cols) * cw;
        cells[i].y = (i / cols) * cw;
    }
}
