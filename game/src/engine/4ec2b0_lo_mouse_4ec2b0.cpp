#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
int G9Lo::f4ec2b0(int msg, int x, int y)
{
    if (id0 >= 0) {
        if (msg != 0x200 && msg != 0x202) {
            id0 = -1;
            return 1;
        }
        if (f4ebf80(x, y) == 0) {
            id0 = -1;
            return 1;
        }
        f4ec1c0(msg, 1, id0);
        if (msg == 0x202) {
            id0 = -1;
            return 1;
        }
        } else {
        if (msg == 0x201) {
            id0 = f4ec110(x, y);
            if (id0 >= 0) {
                f4ec1c0(0x201, 1, id0);
                return 1;
            }
            int k = f4ebdf0(x, y);
            if (k >= 0) {
                f4ec1c0(0x201, 0, k);
                return 1;
            }
        }
        if (msg == 0x202) {
            if (n == 1)
                id0 = 0;
            if (f4ebf80(x, y) == 0) {
                id0 = -1;
                return 1;
            }
            f4ec1c0(0x202, 1, id0);
            id0 = -1;
        }
        if (msg == 0x204) {
            int k = f4ec110(x, y);
            f4ec1c0(0x204, 1, k);
        }
    }
    return 1;
}
