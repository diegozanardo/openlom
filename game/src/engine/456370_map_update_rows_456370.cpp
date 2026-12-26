#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G3CMapRows {
    char p[0x6c];
    char lom_gap_0[88]; int lw; int  lh;
    void f4562f0(int, int) __asm__("__ZN1S1fEii$2b5a6ee4");
    void map_update_rows_456370(int x, int y0, int y1);
};
void G3CMapRows::map_update_rows_456370(int x, int y0, int y1)
{
    if (y0 < 0)
        y0 = 0;
    if (y1 >= lw)
        y1 = lh - 1;
    for (; y0 <= y1; y0++)
        f4562f0(x, y0);
}
