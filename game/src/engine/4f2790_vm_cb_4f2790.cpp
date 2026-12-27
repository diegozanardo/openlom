extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/file_windows.h"
#include "../../include/lom/lp64.h"
extern GameScript *g_5a7b78;
struct E3Tab {
    int cnt;
    char *f4efe80(int i) __asm__("__ZN1T12cls4_get_recEi");
};
extern E3Tab g_5aee6c;
struct __attribute__((aligned(8))) E3Blk {
    int w[15];
    int vm_cb_4f2790(int a, int b, int c);
char lom_gap_0[60]; };
extern E3Blk g_584c1c;
#define PUSHV(V) \
    do { \
        GameScript *vm_ = g_5a7b78; \
        if (vm_->sp != 0) { \
            ScriptValue *s_ = vm_->stack; \
            int n_ = vm_->sp - 1; \
            vm_->sp = n_; \
            s_[n_] = (V); \
        } else { \
            vm_->throw_error(3); \
        } \
    } while (0)
int E3Blk::vm_cb_4f2790(int a, int b, int c)
{
    char *rec = g_5aee6c.f4efe80(w[0]);
    if (rec != 0 && (a >= 0 || b >= 0) && rec[(280)] != 0) {
        {
            ScriptValue ta;
            ta.tag = 1;
            ta.i = a;
            PUSHV(ta);
        }
        {
            ScriptValue tb;
            tb.tag = 1;
            tb.i = b;
            PUSHV(tb);
        }
        {
            ScriptValue tc;
            tc.tag = 1;
            tc.i = c;
            PUSHV(tc);
        }
        g_584c1c = *this;
        g_5a7b78->exec_checked(*(unsigned *)(rec + ( 280 )), LOM_SVSTORED(*(int *)(rec + ( 288 ))), -2);
        ScriptValue v = g_5a7b78->pop_inline();
        switch (v.tag & 0xff) {
        case 1:
            return v.i;
        case 2:
            return v.i >> 8;
        case 4:
            return (int)v.f;
        }
        g_5a7b78->throw_error(0xe);
    }
    return 0;
}
