#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern int g_5cd1f4;
#ifdef __LP64__
extern "C" int lom_tsprite_count(void *t);
extern "C" void *lom_tsprite_recs(void *t);
extern "C" void *lom_tsprite_part(void *t);
#define TS_N lom_tsprite_count(this)
#define TS_RECS ((R50cc70 *)lom_tsprite_recs(this))
#define TS_PART ((K50cc70 *)lom_tsprite_part(this))
#else
#define TS_N n
#define TS_RECS recs
#define TS_PART f58
#endif
struct P50cc70 : Player {
    void m(int *) __asm__("__ZN1T12tsprite_add5EPi");
};
struct K50cc70 {
    void m() __asm__("__ZN8B10bArmy14army_tu_41b6d0Ev");
};
struct R50cc70 {
    int a, b;
    K50cc70 *p;
};
struct T50cc70 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual int v15();
    virtual int v16(int *);
    char p[0x4e - 4];
    short n;
    R50cc70 *recs;
    char q[4];
    K50cc70 *f58;
    void tsprite_50cc70();
};
void T50cc70::tsprite_50cc70()
{
    int buf[5];
    int pl = v15();
    P50cc70 *pp = (pl >= 0 && pl < 16) ? (P50cc70 *)&g_state.players[pl] : 0;
    if (pp != 0 && v16(buf))
        pp->m(buf);
    if (TS_PART != 0)
        TS_PART->m();
    for (int i = 0; i < TS_N; i++) {
        if (TS_RECS[i].p != 0) {
            g_5cd1f4 = i;
            TS_RECS[i].p->m();
        }
    }
    g_5cd1f4 = -1;
}
