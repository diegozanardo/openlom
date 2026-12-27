#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct S4f00b0 {
    void m(int) __asm__("__ZN4G8Bs7f4bee50Ei");
};
struct __attribute__((aligned(8))) Q4f00b0 {
    char p[0x34];
    char lom_gap_0[52]; S4f00b0 s;
    char q[0x1d84 - 0x35];
    void bb(int) __asm__("__ZN7T4bee2018cls4_helper_4bee20Ei");
char lom_gap_1[8]; };
struct L4f00b0 {
    void m(int) __asm__("__ZN7Pool17214cls4_tu_4efd70Ei");
};
extern L4f00b0 g_5aee6c;
struct T4f00b0 : GameState {
    void cls4_tu_4f00b0(int id);
};
void T4f00b0::cls4_tu_4f00b0(int id)
{
    g_5aee6c.m(id);
    int n = 16;
    Q4f00b0 *p = (Q4f00b0 *)players;
    do {
        p->s.m(id);
        p->bb(id);
#ifdef __LP64__
        p = (Q4f00b0 *)((char *)p + sizeof(Player));
#else
        p++;
#endif
    } while (--n);
}
