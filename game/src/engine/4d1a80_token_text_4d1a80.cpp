#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/file_windows.h"
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcpy, strcat)
extern "C" int __cdecl f53a090(char *, const char *, ...);
extern char g_5d5800[];
struct E3Tk {
    char p00[0x80];
#ifdef __LP64__
    char lom_gap_0[96]; NameRec **tab;
#define TXN(b) (tab[b]->name)
#else
    int **tab;
#define TXN(b) (tab[b][1])
#endif
    char *f4d4310(unsigned, int) __asm__("__ZN4G9Sx7f4d4310Eii");
    char *token_text_4d1a80(unsigned, int, int);
};
#ifdef __LP64__
extern "C" char *lom_sx_find_label(void *sx, int c, long v);
extern "C" char *lom_sx_token_text(void *sx, unsigned a, long b, int c)
{
    if ((a & 0xff) == 8) {
        f53a090(g_5d5800, "\"%s\"", (char *)b);
        return g_5d5800;
    }
    if ((a & 0xff) == 9) {
        char *s = lom_sx_find_label(sx, a, b);
        strcpy(g_5d5800, s ? s : "???");
        if (c != 0)
            strcat(g_5d5800, "(operator)");
        return g_5d5800;
    }
    return ((E3Tk *)sx)->token_text_4d1a80(a, (int)b, c);
}
#endif
char *E3Tk::token_text_4d1a80(unsigned a, int b, int c)
{
    const char *s;
    strcpy(g_5d5800, "?");
    switch (a & 0xff) {
    case 0:
        s = "null";
        break;
    case 1:
        f53a090(g_5d5800, "%d", b);
        return g_5d5800;
    case 2:
        f53a090(g_5d5800, "%g", (double)b * 0.00390625);
        return g_5d5800;
    case 4:
        f53a090(g_5d5800, "%g", (double)*(float *)&b);
        return g_5d5800;
    case 5:
        if (c != 0) {
            if (a & 0x100) {
                f53a090(g_5d5800, "/%s (id=%u)", TXN(b), b);
                return g_5d5800;
            }
            f53a090(g_5d5800, "%s (id=%u)", TXN(b), b);
            return g_5d5800;
        }
        if (a & 0x100) {
            f53a090(g_5d5800, "/%s", TXN(b), b);
            return g_5d5800;
        }
        f53a090(g_5d5800, "%s", TXN(b), b);
        return g_5d5800;
    case 6:
        if ((a & 0x100) == 0) {
            strcpy(g_5d5800, "{ ... }");
            return g_5d5800;
        }
        s = "[ ... ]";
        break;
    case 7:
        s = "<< ... >>";
        break;
    case 8:
        f53a090(g_5d5800, "\"%s\"", b);
        return g_5d5800;
    case 9:
        s = f4d4310(a, b);
        if (s == 0)
            strcpy(g_5d5800, "???");
        else
            strcpy(g_5d5800, s);
        if (c == 0)
            return g_5d5800;
        strcat(g_5d5800, "(operator)");
        return g_5d5800;
    case 10:
        strcpy(g_5d5800, "[");
        return g_5d5800;
    case 0xb:
        s = "]";
        break;
    case 0xc:
        strcpy(g_5d5800, "{");
        return g_5d5800;
    case 0xd:
        s = "}";
        break;
    case 0xe:
        strcpy(g_5d5800, "<<");
        return g_5d5800;
    case 0xf:
        s = ">>";
        break;
    default:
        return g_5d5800;
    }
    strcpy(g_5d5800, s);
    return g_5d5800;
}
