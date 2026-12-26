#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) Rec {
    char p00[0x30];
    char lom_gap_0[48]; unsigned flags;
    char lom_gap_1[4]; char p34[0x44 - 0x34];
    char lom_gap_2[16]; int f44;
    int f48;
    int f4c;
    char p50[0x58 - 0x50];
};
struct T {
    char p00[0x1c];
    char lom_gap_0[28]; Rec *recs;
    char p20[4];
    char lom_gap_1[4]; int n;
    int table_expire_by_key(int key);
};
int T::table_expire_by_key(int key)
{
    int r = -1;
    for (int i = 0; i < n; i++) {
        if (recs[i].f4c == key) {
            recs[i].f44 = -1;
            unsigned *pf = &recs[i].flags;
            *pf |= 2;
            r = i;
            recs[i].f48 = 0;
            recs[i].f4c = -1;
        }
    }
    return r;
}
