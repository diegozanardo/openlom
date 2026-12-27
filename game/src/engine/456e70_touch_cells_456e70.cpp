#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G3LGrid {
    void f456460(int) __asm__("__ZN7G3CMapT22loc_set_terrain_100000Ei");
    void touch_cells_456e70(int x, int y, int d);
};
void G3LGrid::touch_cells_456e70(int x, int y, int d)
{
    if (x >= 0 && x < PF(this, int, 196) && y >= 0 && y < PF(this, int, 200)) {
        f456460(y * PF(this, int, 196) + x);
        if (d == 0) {
            f456460(y * PF(this, int, 196) - 1 + x);
            f456460(y * PF(this, int, 196) + 1 + x);
            for (int i = 0; i < 5; i++) f456460((y + 1) * PF(this, int, 196) + i - 2 + x);
            return;
        }
        if (d == 4) {
            f456460(y * PF(this, int, 196) - 1 + x);
            f456460(y * PF(this, int, 196) + 1 + x);
            for (int i = 0; i < 5; i++) f456460((y - 1) * PF(this, int, 196) + i - 2 + x);
            return;
        }
        if (d == 2) {
            f456460((y - 1) * PF(this, int, 196) + x);
            f456460((y + 1) * PF(this, int, 196) + x);
            for (int i = 0; i < 5; i++) f456460((i - 2 + y) * PF(this, int, 196) - 1 + x);
            return;
        }
        f456460((y - 1) * PF(this, int, 196) + x);
        f456460((y + 1) * PF(this, int, 196) + x);
        for (int i = 0; i < 5; i++) f456460((i - 2 + y) * PF(this, int, 196) + 1 + x);
    }
}
