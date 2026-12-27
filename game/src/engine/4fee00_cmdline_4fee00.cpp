#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/window_input.h"
#pragma intrinsic(strlen, strcpy)
extern char g_5733a8[], g_5733ac[], g_5733b0[], g_5733b8[], g_5733c8[], g_5733d0[], g_5733d8[], g_5733e8[], g_5733f8[];
extern int g_5d2ca4;
char *__cdecl f53a560(char *hay, const char *needle);
char *__cdecl f53a220(char *dst, const char *src, unsigned n);
int __cdecl f53b630(char *s);
struct D5Cl {
    char p00[0xc];
    char lom_gap_0[8]; char name[0x104];
    char lom_gap_1[40]; char *dir;
    char p114[0x12c - 0x114];
    char lom_gap_2[8]; int f12c;
    int f130;
    char p134[0x6ac - 0x134];
    char lom_gap_3[188]; int f6ac;
    int f6b0;
    int f6b4;
    void cmdline_4fee00(char *args);
};
void D5Cl::cmdline_4fee00(char *args)
{
    char *p;
    char *q;
    char sv;
    p = f53a560(args, g_5733a8);
    if (p != 0) {
        p += strlen(g_5733a8);
        q = p;
        while (' ' < *q)
            q++;
        sv = *q;
        *q = 0;
        f53a220(name, p, 0x103);
        name[(299)] = 0;
        *q = sv;
    }
    p = f53a560(args, g_5733ac);
    if (p != 0) {
        p += strlen(g_5733ac);
        q = p;
        while (' ' < *q)
            q++;
        sv = *q;
        *q = 0;
        f6ac = f53b630(p);
        *q = sv;
    }
    p = f53a560(args, g_5733d8);
    if (p != 0) {
        p += strlen(g_5733d8);
        q = p;
        while (' ' < *q)
            q++;
        sv = *q;
        *q = 0;
        g_5d2ca4 = f53b630(p);
        *q = sv;
    }
    if (f53a560(args, g_5733b0) != 0)
        f6b0 = 1;
    if (f53a560(args, g_5733f8) != 0)
        f6b4 = 0;
    if (f53a560(args, g_5733b8) != 0)
        f6b0 = 0;
    if (f53a560(args, g_5733d0) != 0)
        f12c = 0;
    if (f53a560(args, g_5733e8) != 0)
        f130 = 0;
    p = f53a560(args, g_5733c8);
    if (p != 0) {
        p += strlen(g_5733c8);
        q = p;
        while (' ' < *q)
            q++;
        sv = *q;
        *q = 0;
        unsigned n = strlen(p);
        if (dir != 0)
            script_dbg_free(dir, script_dbg_file, 0x3f6, 0);
        dir = (char *)script_dbg_alloc(n + 1, script_dbg_file, 0x3fa, 0);
        if (dir != 0)
            strcpy(dir, p);
        *q = sv;
    }
}
