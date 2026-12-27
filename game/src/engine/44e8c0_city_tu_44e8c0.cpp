#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders_classes.h"
extern "C" char *strcpy(char *, const char *);
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(strcpy, memset)
extern int g_5792b0;
City::City(int a, int b)
{
    g_5792b0 += 0x34c;
    f74 = a;
    f80 = b;
    lom_cst(8, &(f348),  (0));
    BldgC tmp;
    init();
    for (int i = 0; i < 9; i++) {
        memset(&slots[i], 0, sizeof(Slot44));
        slots[i].x = (short)a;
        slots[i].y = (short)b;
        lom_cst(8, &(slots[i].idx),  (i));
        lom_cst(8, &(slots[i].one),  (1));
    }
    strcpy(name, "A capitol");
}
