#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100};
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/g1crec.h"
#ifdef __LP64__
typedef void *R428;
#else
typedef int R428;
#endif
struct Rg428 { R428 f491c20(int) __asm__("__ZN8G6ImpArr7f491c20Ei"); };
extern Rg428 g_5a7b50;
int *__cdecl f427b80(int) __asm__("__Z19art_type_def_427b80i");
struct Nd428 {
    int a;
    char p04[0xc];
    unsigned flags;
    Nd428 *next;
};
struct Ar428 {
    char p[0x1c];
    char lom_gap_0[20]; Nd428 *head;
    R428 army_helper_428a90();
};
R428 Ar428::army_helper_428a90()
{
    Nd428 *n = head;
    while (n != 0) {
        if ((n->flags & 0x1f) != 0) {
            int r = G1C(f427b80(n->a), int, 0x7c);
            if (r >= 0) {
                R428 q = g_5a7b50.f491c20(r);
                if (q != 0) return q;
            }
        }
        n = n->next;
    }
    return 0;
}
