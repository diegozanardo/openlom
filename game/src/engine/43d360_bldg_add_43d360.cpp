#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct E32 {
    int w[8];
};
struct Self {
    int cap;
    int count;
    E32 *data;
    int bldg_add_43d360(E32 *e);
    E32 *find(int, int, int) __asm__("__ZN8Rec20Arr14bldg_tu_43d300Eiii");
};
int Self::bldg_add_43d360(E32 *e)
{
    if (!data)
        return 0;
    E32 *r = find(e->w[0], e->w[2], e->w[1]);
    if (r) {
        *r = *e;
        return 1;
    }
    if (count >= cap)
        return 0;
    data[count] = *e;
    count++;
    return 1;
}
