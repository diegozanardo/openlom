#include "../../include/lom/unit.h"
#include "../frozen/be5cc56b301858bb.h"
struct __attribute__((aligned(8))) G1AF1 {
    char p[0xc];
    char lom_gap_0[12]; int loc;
    char lom_gap_1[4]; char fl;
    int go(int v);
};
int G1AF1::go(int v) { return loc == v && (fl & 2) != 0; }
