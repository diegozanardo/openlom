#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) City {
    char p[0x6c];
    char lom_gap_0[72]; int f6c;
    int city_get_6c();
};
int City::city_get_6c()
{
    return f6c;
}
