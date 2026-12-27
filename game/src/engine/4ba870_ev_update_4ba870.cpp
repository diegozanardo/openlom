#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern char g_5a8078[];
void G8Ev::f4ba870()
{
    int g = g_5a7d8c;
    if (((int *)&g_5a8078)[g * 0x100] != 3) {
        char *o = ((G8Q5 *)((char *)&g_5a7d90 + g * 0x400))->f52d240();
        if (o != 0 && *(int *)(o + (2184)) >= 0 && g_5cc9d4 == *(int *)((char *)&g_5a7d90 + g_5a7d8c * 0x400)) {
            f4ba910((long)o);
            return;
        }
        f4ba940();
    }
}
