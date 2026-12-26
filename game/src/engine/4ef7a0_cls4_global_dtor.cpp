#include "../../include/lom/unit.h"
struct Holder {
    virtual void v0();
    char pad[0x24];
    char lom_gap_0[36]; void *spr;
    ~Holder();
};
struct C4 : Holder {
    virtual void v0();
    ~C4();
};
#ifdef __LP64__
extern long long g_lom_cls4[24];
#define g_c4 (*(C4 *)g_lom_cls4)
#else
extern C4 g_c4;
#endif
void cls4_global_dtor()
{
    lom_destroy(&(g_c4));
}
