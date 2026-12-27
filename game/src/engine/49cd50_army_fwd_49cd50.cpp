#define LOM_VIEW_graphics_sprite_import_780 p -> i
#define LOM_VIEW_graphics_sprite_import_785 p -> i
#define LOM_VIEW_graphics_sprite_import_822 p -> i
#define LOM_VIEW_graphics_sprite_import_872 v . i
#define LOM_VIEW_graphics_sprite_import_907 s [ n ] . tag = t
#define LOM_VIEW_graphics_sprite_import_908 s [ n ] . i = p
#define LOM_VIEW_graphics_sprite_import_943 p -> i
#include "../../include/lom/unit.h"
#ifdef __LP64__
#include "../../include/lom/game/graphics/sprite_import.h"
#include "../../include/lom/lp64.h"
#endif
struct S49cd50 {
    void m(void *q, int a, int b) __asm__("__ZN7T4b9d0018army_helper_4b9d00Elii");
};
struct L49cd50 {
    char p[0x11c];
    void *q;
};
struct T49cd50 {
    char p[0x30];
    S49cd50 s;
    char r[0xb];
    L49cd50 *l;
    void army_fwd_49cd50(int a, int b);
};
void T49cd50::army_fwd_49cd50(int a, int b)
{
#ifdef __LP64__
    G6Sw *sw = (G6Sw *)this;
    G6Sn *sn = (G6Sn *)sw->sk.src;
    if (sn != 0 && sn->a11c != 0)
        ((S49cd50 *)&sw->sk)->m((void *)sn->a11c, a, b);
#else
    if (l != 0 && l->q != 0)
        s.m(l->q, a, b);
#endif
}
