#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
void *__stdcall g11_51b870(int x) __asm__("__Z11call_51b870i");
struct D2Sm {
    void f51cab0(G9Ob *o, unsigned mask, int *a, int *b, int *c) __asm__("__ZN4D2Sl16sum_slots_51cab0EP4G9ObjPiS2_S2_");
    void slots_51ca10(int id, unsigned mask, int *a, int *b, int *c);
};
void D2Sm::slots_51ca10(int id, unsigned mask, int *a, int *b, int *c)
{
    G9Ob *o = (G9Ob *)g11_51b870(id);
    if (o == 0) {
        *a = 0;
        *b = 0;
        *c = 0;
        return;
    }
    f51cab0(o, mask, a, b, c);
}
