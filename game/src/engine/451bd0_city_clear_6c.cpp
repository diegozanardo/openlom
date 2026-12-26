#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) City {
    char p[0x6c];
    char lom_gap_0[72]; int f6c;
    void city_clear_6c();
};
void City::city_clear_6c()
{
    f6c = 0;
}
