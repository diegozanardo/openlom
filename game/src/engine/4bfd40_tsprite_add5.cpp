#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) T {
    char pad[0xcfc];
    char lom_gap_0[68]; int v[5];
    void tsprite_add5(int *src);
};
void T::tsprite_add5(int *src)
{
    for (int i = 0; i < 5; i++)
        v[i] += src[i];
}
