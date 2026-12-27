#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G3LGridB {
    void f456490(int) __asm__("__ZN8G3CMapT222loc_set_terrain_1c0000Ei");
    void touch_cells2_456fe0(int x, int y, int d);
};
void G3LGridB::touch_cells2_456fe0(int x, int y, int d)
{
    if (x >= 0 && x < PF(this, int, 196) && y >= 0 && y < PF(this, int, 200)) {
        f456490(y * PF(this, int, 196) + x);
        if (d == 0) {
            f456490(y * PF(this, int, 196) - 1 + x);
            f456490(y * PF(this, int, 196) + 1 + x);
            for (int i = 0; i < 3; i++) f456490((y + 1) * PF(this, int, 196) + i - 1 + x);
            return;
        }
        if (d == 4) {
            f456490(y * PF(this, int, 196) - 1 + x);
            f456490(y * PF(this, int, 196) + 1 + x);
            for (int i = 0; i < 3; i++) f456490((y - 1) * PF(this, int, 196) + i - 1 + x);
            return;
        }
        if (d == 2) {
            f456490((y - 1) * PF(this, int, 196) + x);
            f456490((y + 1) * PF(this, int, 196) + x);
            for (int i = 0; i < 3; i++) f456490((i - 1 + y) * PF(this, int, 196) - 1 + x);
            return;
        }
        f456490((y - 1) * PF(this, int, 196) + x);
        f456490((y + 1) * PF(this, int, 196) + x);
        for (int i = 0; i < 3; i++) f456490((i - 1 + y) * PF(this, int, 196) + 1 + x);
    }
}
