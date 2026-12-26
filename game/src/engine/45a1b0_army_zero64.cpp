#include "../../include/lom/unit.h"
struct Army {
    int a[16];
    void army_zero64();
};
void Army::army_zero64()
{
    for (int i = 0; i < 16; i++)
        a[i] = 0;
}
