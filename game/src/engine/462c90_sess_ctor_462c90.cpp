#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G3EEl {
    int a;
    char lom_gap_0[4]; char b;
    char c;
    short pad;
    int d;
    int e;
    G3EEl() __asm__("__ZN4G6BkC1Ev");
    ~G3EEl() __asm__("__lom_thisret___Z7op_noopP10GameScript");
};
struct __attribute__((aligned(8))) G3ETr {
    int a;
    char lom_gap_0[4]; int b;
    char lom_gap_1[4]; int c;
};
struct __attribute__((aligned(8))) G3ESess {
    int f0;
    int f4;
    char p8[0x498 - 8];
    int f498;
    char lom_gap_0[4]; int f49c;
    char lom_gap_1[4]; int p4a0;
    char lom_gap_2[4]; int f4a4;
    char lom_gap_3[4]; char p4a8[4];
    G3ETr t[0x19];
    char p5d8[8];
    char lom_gap_4[8]; int f5e0;
    G3EEl arr[10];
    G3ESess();
};
G3ESess::G3ESess()
{
    f4 = -1;
    f498 = 0;
    int i;
    for (i = 0; i < 10; i++) {
        lom_cst(8, &(arr[i].a),  (0));
        arr[i].b = -1;
        arr[i].c = -1;
        arr[i].d = -1;
        arr[i].e = -1;
    }
    lom_cst(8, &(f49c),  (0));
    lom_cst(8, &(f4a4),  (0));
    f5e0 = 0;
    for (i = 0; i < 0x19; i++) {
        t[i].a = 0;
        lom_cst(8, &(t[i].b),  (0));
    }
    f0 = 0;
}
