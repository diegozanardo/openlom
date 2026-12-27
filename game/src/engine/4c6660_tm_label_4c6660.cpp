#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/direct.h"
void G9Tm::f4c6660()
{
    EnterCriticalSection(cs);
    short t2 = 1;
    short tag = t2;
    if (f4c6230()) {
        int i = 0;
        if (ac > 0) {
            int off = 0;
            do {
                a0[1 + off] = a0[1 + off] & 1;
                i++;
                off += 6;
                *(short *)(a0 - 4 + off) = 0;
            } while (i < ac);
        }
        i = 0;
        if (ac > 0) {
            int off = 0;
            do {
                if (*(short *)(a0 + 2 + off) == 0) {
                    f4c63c0(i, tag);
                    tag++;
                    if (tag <= 0) {
                        g_584ae8.f5047d0(g_55da0c);
                        tag = 1;
                    }
                }
                i++;
                off += 6;
            } while (i < ac);
        }
        i = 0;
        if (ac > 0) {
            int off = 0;
            do {
                a0[1 + off] = a0[1 + off] & 1;
                i++;
                *(short *)(a0 + 4 + off) = 0;
                off += 6;
            } while (i < ac);
        }
        i = 0;
        if (ac > 0) {
            int off = 0;
            do {
                if (*(short *)(a0 + 4 + off) == 0) {
                    f4c64e0(i, t2);
                    t2++;
                    if (t2 <= 0) {
                        g_584ae8.f5047d0(g_55d9f8);
                        t2 = 1;
                    }
                }
                i++;
                off += 6;
            } while (i < ac);
        }
        f4c6270();
        f1b8 = 1;
    }
    LeaveCriticalSection(cs);
}
