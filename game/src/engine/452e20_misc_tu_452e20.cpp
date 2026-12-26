#include "../../include/lom/unit.h"
extern int g_5792fc;
int __cdecl eng_fread(void *p, int size, int n, void *fp) __asm__("_lom_crt_fread");
void __cdecl f4530e0(void *p) __asm__("__Z18city_release_chainP10ChainOwner");
struct __attribute__((aligned(8))) Obj28 {
    int d[9];
    char lom_gap_0[4]; int f24;
    Obj28()
    {
        g_5792fc += 0x28;
        lom_cst(8, &(f24),  (0));
    }
    ~Obj28() { g_5792fc -= 0x28; }
    int m452ce0(void *f) __asm__("__ZN7T452ce018city_helper_452ce0EPv");
    int m452fc0(void *p) __asm__("__ZN9G2dModSrc19city_mod_add_452fc0EP7G2dCity");
};
int __cdecl misc_tu_452e20(void *p, void *f)
{
    if (p == 0)
        return 0;
    Obj28 o;
    int n;
    if (eng_fread(&n, 4, 1, f) != 1)
        return 0;
    f4530e0(p);
    for (int i = 0; i < n; i++) {
        if (!o.m452ce0(f))
            return 0;
        if (!o.m452fc0(p))
            return 0;
    }
    return 1;
}
