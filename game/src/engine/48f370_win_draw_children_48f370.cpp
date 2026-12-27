#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
#include "../../include/lom/lp64.h"
extern char g_5a7a14[];
extern char g_5a7aa4[];
void G5Win::f48f370(int a, int b)
{
    int i = 0;
    while (i < (((lom_win *)(this))->f50)) {
        ((G6W44 *)((((lom_win *)(this))->f4c) + i * LOM_URSZ))->f48f230(a, b);
        i++;
    }
    int *p = ((G5ImpY *)&g_5a7b50)->f492760(*(int *)((char *)this + (12)));
    if (p != 0 && (*(unsigned char *)(lom_cld(8, &(*p)) + 40) & 0x10) != 0) {
        G5Rect lr;
        this->f48ec90(&lr);
        ((G5Rg2 *)&g_5a7aa4)->f476010(lr);
        ((G5Rg2 *)&g_5a7a14)->f476010(lr);
        ((G5Reg *)&g_res)->f500650(lr);
    }
}
