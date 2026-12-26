#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11Dv {
    char pad[0x1dc];
    char lom_gap_0[4]; int d;
    char pad2[0x0c];
    int n;
    int div_518540(int x);
};
int G11Dv::div_518540(int x)
{
    int q = n / d - 1;
    return (q + x - 1) / q;
}
