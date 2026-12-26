#include "../../include/lom/unit.h"
struct G3DSlot {
    char p[0x20];
    int a;
    unsigned b;
    char q[0x30 - 0x28];
};
struct G3DSet {
    int pad;
    G3DSlot *arr;
    int pad2;
    int n;
    int count_slots_mask(unsigned mask);
};
int G3DSet::count_slots_mask(unsigned mask)
{
    int c = 0;
    int i = n;
    if (0 < i) {
        int *p = (int *)((char *)arr + 0x20);
        do {
            if ((p[1] & mask) != 0 && *p >= 0)
                c++;
            p += 0xc;
            i--;
        } while (i != 0);
    }
    return c;
}
