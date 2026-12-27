#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../include/lom/lp64.h"
struct __attribute__((aligned(8))) D1Pl2 {
    char d[0x20];
#ifdef __LP64__
                    
#endif
    D1Pl2(lom_iptr a) __asm__("__ZN5G6Pl2C1El");
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(n, eng_dbg_file, 0x3ef, 0); }
char lom_gap_0[32]; };
struct D1El {
    int v;
    char pad[0x18];
    D1El() __asm__("__ZN7G5Rec14C1Ev");
    ~D1El() __asm__("__lom_thisret___Z21ui_counter_dec_47f510v");
};
struct D1T {
    D1Pl2 *p;
    int a; int  b; int  c;
    D1El ent[0x100];
    int f1c10;
    D1T(lom_iptr w, int x, int y, int z);
};
D1T::D1T(lom_iptr w, int x, int y, int z)
{
    g_58341c = g_58341c + 0x1c14;
    p = new D1Pl2(w);
    a = x;
    b = y;
    c = z;
    f1c10 = 1;
    for (int i = 0; i < 0x100; i++)
        ent[i].v = 0;
}
