#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) Army {
    char p[0x4c];
    char lom_gap_0[76]; unsigned char facing;
    void army_turn_delta(int dir, int *dx, int *dy);
};
void Army::army_turn_delta(int dir, int *dx, int *dy)
{
    *dx = 0;
    *dy = 0;
    if (facing == 0) {
        if (dir == 1) {
            *dx = -2;
            *dy = dir;
        } else if (dir == 2) {
            *dx = dir;
            *dy = 1;
        }
    } else if (facing == 2) {
        if (dir == 1) {
            *dx = -1;
            *dy = -2;
        } else if (dir == 2) {
            *dx = -1;
            *dy = dir;
        }
    } else if (facing == 4) {
        if (dir == 1) {
            *dx = 2;
            *dy = -1;
        } else if (dir == 2) {
            *dx = -2;
            *dy = -1;
        }
    } else if (facing == 6) {
        if (dir == 1) {
            *dx = dir;
            *dy = 2;
        } else if (dir == 2) {
            *dx = 1;
            *dy = -2;
        }
    }
}
