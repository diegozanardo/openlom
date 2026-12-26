#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) Cls7 {
    char p[0x4c];
    char lom_gap_0[76]; unsigned char facing;
    void cls7_turn_delta(int dir, int *dx, int *dy);
};
void Cls7::cls7_turn_delta(int dir, int *dx, int *dy)
{
    *dx = 0;
    *dy = 0;
    if (facing == 0) {
        if (dir == 1) {
            *dx = -1;
            *dy = 0;
        } else if (dir == 2) {
            *dx = 1;
            *dy = 0;
        }
    } else if (facing == 2) {
        if (dir == 1) {
            *dx = 0;
            *dy = -1;
        } else if (dir == 2) {
            *dx = 0;
            *dy = 1;
        }
    } else if (facing == 4) {
        if (dir == 1) {
            *dx = dir;
            *dy = 0;
        } else if (dir == 2) {
            *dx = -1;
            *dy = 0;
        }
    } else if (facing == 6) {
        if (dir == 1) {
            *dx = 0;
            *dy = dir;
        } else if (dir == 2) {
            *dx = 0;
            *dy = -1;
        }
    }
}
