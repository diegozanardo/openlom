#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
struct __attribute__((aligned(8))) G2rGrp {
    char p[0x4c];
    char lom_gap_0[76]; int cnt;
    char lom_gap_1[4]; char q[0xc4 - 0x50];
    char lom_gap_2[108]; struct {
        int id;
        int b[2];
        int v;
        char r[0x4c - 0x10];
    } m[1];
char lom_gap_3[44]; };
#ifdef __LP64__
#include "../../include/lom/uslot.h"
#include "../../include/lom/types/c_g5cd2ec.h"
struct LomSlot449840 {
    int id;
    char p04[20 - 4];
    int v;
};
#define GRP_COUNT(g) LOM_UCOUNT(g)
#define GRP_SLOT(g, i) ((LomSlot449840 *)lom_urow((g), (i)))
#else
#define GRP_COUNT(g) g->cnt
#define GRP_SLOT(g, i) (&g->m[i])
#endif
int __stdcall unit_group_status_449840(G2rGrp *g)
{
    if (g != 0) {
        int n = GRP_COUNT(g);
        int k = 0;
        for (int i = 0; i < n; i++) {
            int id = GRP_SLOT(g, i)->id;
            lom_iptr e;
            if (id < 0 || id >= g_5cd2ec.n || g_5cd2ec.d == 0)
                e = 0;
            else
                e = LOM_P2I(g_5cd2ec.d) + ( ( lom_ix ( id * 1000) - 0 ) / 1000 * 1104 + 0 ) ;
            if (e != 0 && GRP_SLOT(g, i)->v >= 4)
                k++;
        }
        if (k == n)
            return 0;
        if (k == 0)
            return 2;
        if (k > 0)
            return 1;
    }
    return 3;
}
