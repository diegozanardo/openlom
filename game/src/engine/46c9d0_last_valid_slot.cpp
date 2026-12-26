#include "../../include/lom/unit.h"
struct G3ESlot {
    char p[0x10];
    unsigned char fl;
    char q[0x0f];
    int id;
    char r[0x10];
};
struct G3ESl {
    int pad;
    G3ESlot *arr;
    int last_valid_slot(int i);
};
int G3ESl::last_valid_slot(int i)
{
    i = i - 1;
    if (i < 0)
        return -1;
    int *p = (int *)((char *)arr + i * 0x30 + 0x20);
    while ((*((unsigned char *)p - 0x10) & 1) == 0 || *p < 0) {
        i--;
        p -= 0xc;
        if (i < 0)
            return -1;
    }
    return *(int *)((char *)arr + 0x20 + i * 0x30);
}
