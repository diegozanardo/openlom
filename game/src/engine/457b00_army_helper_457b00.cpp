#include "../../include/lom/unit.h"
struct G457 {
    void get(int *a, int *b, int *c, int *d, int *e) __asm__("__ZN8G3AArmy59army_get5EPiS0_S0_S0_S0_");
};
extern G457 g_5ae8e8;
struct T457b00 {
    void h(int a, int b, int c) __asm__("__ZN8G3LGridB19touch_cells2_456fe0Eiii");
    void k(int a, int b, int c, int d) __asm__("__ZN4G3MX21cell_mask_edit_456670Eiiii");
    void army_helper_457b00();
};
void T457b00::army_helper_457b00()
{
    int v4, v3, v2, v1, v5;
    g_5ae8e8.get(&v1, &v2, &v3, &v4, &v5);
    h(v1, v2, v3);
    k(v1, v2, v3, 1);
}
