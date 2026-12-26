#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/c_T49dbe0.h"
struct __attribute__((aligned(8))) Q491c90 : T49dbe0 {
    char p[0x3c];
    char lom_gap_0[60]; int link;
};
struct E491c90 {
    int kind;
    Q491c90 *p;
};
struct T491c90 {
    int n;
    E491c90 *a;
#ifdef __LP64__
    void core_notify_link(lom_iptr id);
#else
    void core_notify_link(int id);
#endif
};
#ifdef __LP64__
void T491c90::core_notify_link(lom_iptr id)
#else
void T491c90::core_notify_link(int id)
#endif
{
    int i;
    for (i = 0; i < n; i++) {
#ifdef __LP64__
        if (a[i].kind == 0xe && a[i].p->link == (int)id)
#else
        if (a[i].kind == 0xe && a[i].p->link == id)
#endif
            a[i].p->army_update_49dbe0();
    }
}
