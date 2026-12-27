#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#ifdef __LP64__
extern char g_5cd2c4[];
void net_clear_dl_48c4a0(void)
{
    int h = ((G5Q *)&g_5cd2c4)->f5262b0();
    lom_iptr e = ((G5Q *)&g_5cd2c4)->f4c4cf0();
    while (e != 0) {
        lom_iptr q = ((G5PkH *)e)->f48c2b0();
        if (q != 0)
            *(int *)(q + 4) = 0;
        e = ((G5Q *)&g_5cd2c4)->f4c4cf0();
    }
    ((G5Q *)&g_5cd2c4)->f4c4d30(h);
}
#else
extern char g_5cd2c4[];
void net_clear_dl_48c4a0(void)
{
    int h = ((G5Q *)&g_5cd2c4)->f5262b0();
    int e = ((G5Q *)&g_5cd2c4)->f4c4cf0();
    while (e != 0) {
        int q = ((G5PkH *)e)->f48c2b0();
        if (q != 0)
            *(int *)(q + 4) = 0;
        e = ((G5Q *)&g_5cd2c4)->f4c4cf0();
    }
    ((G5Q *)&g_5cd2c4)->f4c4d30(h);
}
#endif
