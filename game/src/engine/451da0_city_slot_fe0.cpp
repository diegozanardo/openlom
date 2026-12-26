#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) City {
    char p[0xe0];
    char lom_gap_0[104]; int slots[292];
    int city_slot_fe0(int i);
};
int City::city_slot_fe0(int i)
{
    return slots[(((lom_ix(i * 17) * 4 - 0) / 68 * 136 + 0) / 4)];
}
