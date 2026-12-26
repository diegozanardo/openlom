#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) City {
    char p[0x6c];
    char lom_gap_0[72]; int f6c;
    char q[0xe0 - 0x70];
    char lom_gap_1[32]; int fe0;
    void city_set_6c(int v);
};
void City::city_set_6c(int v)
{
    fe0 += v;
    f6c = v;
}
