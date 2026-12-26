#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/c_G6ImpArr.h"
extern char eng_dbg_file[];
void __stdcall eng_dbg_free(void *p, const char *file, int line, int z) __asm__("_lom_storm_SMemFree");
void *__stdcall eng_dbg_alloc(int, const char *, int, int) __asm__("_lom_storm_SMemAlloc");
extern int g_583648;
struct G6Pl {
    lom_iptr a0;
    int w; char lom_gap_0[4]; int  h; char lom_gap_1[4]; int  pitch; char lom_gap_2[4]; int  x10; char lom_gap_3[4]; int  flags;
    void *z18;
    char *z1c;
    void f494610();
    int f4952c0(int a, int b, int c);
    void f495590();
    G6Pl() { g_583648 += 0x20; f494610(); }
    ~G6Pl() { g_583648 -= 0x20; f495590(); }
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(LOM_SZ32(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *p) { if (p) eng_dbg_free(p, eng_dbg_file, 0x3eb, 0); }
};
struct G6ImpArr : G6ImpArr_c {
    int f491cd0(int a, int b, int c);
};
int G6ImpArr::f491cd0(int a, int b, int c)
{
    int i = f491c70();
    G6Imp *s = f491c20(i);
    if (s == 0)
        return -1;
    G6Pl *q = new G6Pl;
    s->p = q;
    if (q == 0)
        return -1;
    if (q->f4952c0(a, b, c) == 0) {
        lom_delete((G6Pl *)s->p);
        s->p = 0;
        return -1;
    }
    lom_cst(8, &(s->kind),  (1));
    return i;
}
