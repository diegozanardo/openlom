#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) City {
    char p[0xd4];
    char lom_gap_0[92]; int level;
    int city_rank();
};
int City::city_rank()
{
    int n = level;
    if (n <= 1)
        return 0;
    if (n >= 3)
        return 2;
    return n - 1;
}
