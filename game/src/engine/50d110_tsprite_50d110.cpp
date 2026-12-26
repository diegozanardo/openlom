#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) E50d110 {
    char p[0x30];
    void h() __asm__("__ZN7T50cff017tsprite_tu_50cff0Ev");
char lom_gap_0[40]; };
struct T50d110 {
    char p[4];
    int n;
    E50d110 *arr;
    void tsprite_50d110();
};
void T50d110::tsprite_50d110()
{
    if (arr != 0) {
        for (int i = 0; i < n; i++)
            arr[i].h();
    }
}
