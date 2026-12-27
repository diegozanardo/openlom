#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct ObsL {
    char f4acea0(int a, int b) __asm__("__ZN4G7Tb7f4acea0Eii");
};
struct Self : Map {
    int fn_4a6ff0(int from, unsigned mask, int ref);
};
int Self::fn_4a6ff0(int from, unsigned mask, int ref)
{
    int best = 99999;
    int found = -1;
    int i;
    int ok;
    if ((mask & loc_flags(from)) != 0 && locs[from].head == 0) {
        if (mask & 0x100000)
            ok = 1;
        else if ((mask & 0x40000) && (mask & 0x80000))
            ok = 1;
        else if (mask & 0x40000) {
            if (g_5aef04.ready == 0)
                g_5aef04.f4c6660();
            if (from < 0 || ref < 0 || g_5aef04.n <= from || g_5aef04.n <= ref)
                ok = 0;
            else
                ok = g_5aef04.arr[from].b == g_5aef04.arr[ref].b;
        } else if (mask & 0x80000)
            ok = ((ObsL *)&g_5aef04)->f4acea0(from, ref);
        else
            ok = 0;
        if (ok)
            return from;
    }
    for (i = 0; i < loc_count; i++) {
        if (locs[i].head == 0 && (mask & loc_flags(i))) {
            int m;
            if (mask & 0x100000)
                m = 1;
            else if ((mask & 0x40000) && (mask & 0x80000))
                m = 1;
            else if (mask & 0x40000) {
                if (g_5aef04.ready == 0)
                    g_5aef04.f4c6660();
                if (i >= 0 && ref >= 0 && i < g_5aef04.n && ref < g_5aef04.n)
                    m = g_5aef04.arr[i].b == g_5aef04.arr[ref].b;
                else
                    m = 0;
            } else if (mask & 0x80000) {
                if (g_5aef04.ready == 0)
                    g_5aef04.f4c6660();
                if (i >= 0 && ref >= 0 && i < g_5aef04.n && ref < g_5aef04.n)
                    m = g_5aef04.arr[i].c == g_5aef04.arr[ref].c;
                else
                    m = 0;
            } else
                m = 0;
            if (m) {
                int d = chebyshev(from, i);
                if (d < best) {
                    best = d;
                    found = i;
                }
            }
        }
    }
    return found;
}
