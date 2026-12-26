#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G2rRec {
    int a[10];
    char lom_gap_0[36]; int id;
    int b[3];
};
struct G2rRecTab {
    int f0;
    int n;
    G2rRec *a;
    int spell_find_by_id_4547d0(int id);
};
int G2rRecTab::spell_find_by_id_4547d0(int id)
{
    for (int i = 0; i < n; i++)
        if (a[i].id == id)
            return i;
    return -1;
}
