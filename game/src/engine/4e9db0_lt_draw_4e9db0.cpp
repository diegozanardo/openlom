#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
void G9Lt::f4e9db0(G6Pl *surf, int px, int py)
{
    n22c = 0;
    n218 = px + g_5a7ac8;
    n21c = py + g_5a7acc;
    G6Pl4 *p1 = g_5a7b50.f492760(a0);
    G6Pl4 *p2 = g_5a7b50.f492760(a4);
    G6Pl4 *p3 = g_5a7b50.f492760(a8);
    if (p1)
        surf->f496340(p1, px, py, 0);
    int i = 0;
    int *e = (int *)this;
    if (0 < n20c) {
        do {
            int *nx = e + 4;
            G6Pl4 *p4 = g_5a7b50.f492760(e[5]);
            if (p4) {
                G6Pl4 *p5 = p2;
                int x, y;
                if (p2 == 0 && (p5 = p3, p3 == 0)) {
                    y = 0;
                    x = 0;
                } else {
                    x = p5->d - p4->d >> 1;
                    y = p5->e - p4->e >> 1;
                }
                surf->f496340(p4, e[3] + x + px, y + py + *nx, 0);
            }
            p4 = p3;
            if (e[6] != 0)
                p4 = p2;
            if (p4)
                surf->f496340(p4, e[3] + px, py + *nx, 0);
            i++;
            e = nx;
        } while (i < n20c);
    }
}
