#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct __attribute__((aligned(8))) Elem9 {
    char b[0x34];
    Elem9() __asm__("__lom_thisret___ZN5Slots15cls9_slots_initEv");
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(n, eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *p) { if (p) eng_dbg_free(p, eng_dbg_file, 0x3f6, 0); }
char lom_gap_0[28]; };
struct Reg9 {
    void reg(int *c) __asm__("__ZN9PairTable4initEPK9PairEntry");
};
extern Reg9 g_5839f0;
extern int g_583a08;
struct Pool9 {
    int count;
    int f4;
    Elem9 *arr;
    void clear() __asm__("__ZN5G7Fr87f4b0e00Ev");
    int cls9_tu_4af3e0(int n);
};
int Pool9::cls9_tu_4af3e0(int n)
{
    g_5839f0.reg(&g_583a08);
    if (n < 1)
        return 0;
    clear();
    arr = new Elem9[n];
    if (arr == 0)
        return 0;
    count = n;
    f4 = 0;
    return 1;
}
