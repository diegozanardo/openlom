#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/loccell.h"
extern int g_5aa7d4;
struct G3KGrid : Map {
    void mark_rect_468320(int a, int x0, int x1, int y0, int y1, unsigned m, int k);
};
void G3KGrid::mark_rect_468320(int a, int x0, int x1, int y0, int y1, unsigned m, int k)
{
    unsigned f = (a != g_5aa7d4) ? 0x800 : 0x400;
    if (x0 < 0) x0 = 0;
    if (x1 >= PF(this, int, 196)) x1 = PF(this, int, 196) - 1;
    if (y0 < 0) y0 = 0;
    if (y1 >= PF(this, int, 200)) y1 = PF(this, int, 200) - 1;
    for (; y0 <= y1; y0++) {
        for (int x = x0; x <= x1; x++) {
            if (m == 0) {
#ifdef __LP64__
                unsigned *p = &(*(unsigned *)(((char *)(void *)((lom_iptr)((lom_cld(8, &PF(this, int, 184)))) | 0) + (long)(y0 * PF(this, int, 196) + x) * (long)sizeof(LomLocCell)) + sizeof(void *)));
#else
                unsigned *p = (unsigned *)(PF(this, int, 0x64) + 4 + (y0 * PF(this, int, 0x6c) + x) * 8);
#endif
                *p |= f;
            } else {
                int i = y0 * PF(this, int, 196) + x;
                if (k == -1) i = tile_search_4ede30(i, m);
                else i = ct_ring(i, m, k);
                if (i < 0) i = y0 * PF(this, int, 196) + x;
#ifdef __LP64__
                unsigned *p = &(*(unsigned *)(((char *)(void *)((lom_iptr)((lom_cld(8, &PF(this, int, 184)))) | 0) + (long)(i) * (long)sizeof(LomLocCell)) + sizeof(void *)));
#else
                unsigned *p = (unsigned *)(PF(this, int, 0x64) + 4 + i * 8);
#endif
                *p |= f;
            }
        }
    }
}
