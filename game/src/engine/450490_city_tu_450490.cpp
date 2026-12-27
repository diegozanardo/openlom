#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern GameScript *g_vm;
extern ScriptValue g_5a7d34;
extern void *g_5ae94c;
struct PX {
    void add(int *buf) __asm__("__ZN1T12tsprite_add5EPi");
};
struct C44 {
    void m() __asm__("__ZN8B10bArmy14army_tu_41b6d0Ev");
};
struct V450490 {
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
    virtual int v16(int *buf);
    char p[0x44 - 4];
    char lom_gap_0[64]; C44 *sub;
    int city_tu_450490();
};
void __cdecl f453120(V450490 *p) __asm__("__Z16city_unref_chainP10ChainOwner");
int V450490::city_tu_450490()
{
    int buf[5];
    g_5ae94c = this;
    g_vm->exec_value_sv(g_5a7d34);
    int o = v15();
    PX *pl = (o >= 0 && o < 16) ? (PX *)&g_state.players[o] : 0;
    if (pl != 0) {
        if (v16(buf))
            pl->add(buf);
    }
    if (sub != 0)
        sub->m();
    f453120(this);
    return 1;
}
