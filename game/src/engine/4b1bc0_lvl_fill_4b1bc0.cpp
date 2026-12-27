#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
extern char g_55cde8[];
extern char g_55ce20[];
void G7Lv2::f4b1bc0(int a)
{
    char *src;
    if (a != 0 || g_5851a0 != 0)
        src = (char *)&g_55ce20;
    else
        src = (char *)&g_55cde8;
    char i = 0;
    do {
        char *d = ((G7Lv *)this)->f4b1db0(i);
        i++;
        char *s = src;
        src += 5;
        *(int *)d = *(int *)s;
        d[4] = s[4];
    } while (i < 10);
}
