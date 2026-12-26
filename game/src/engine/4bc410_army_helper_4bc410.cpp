#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#ifdef __LP64__
struct R5a {
    void *f4927c0(int) __asm__("__ZN8G6ImpArr7f4927c0Ei");
};
extern R5a g_5a7b50;
struct H4bc {
    void *army_helper_4bc410();
};
void *H4bc::army_helper_4bc410()
{
    return g_5a7b50.f4927c0(EF(int, 5912));
}
#else
struct R5a {
    void f4927c0(int);
};
extern R5a g_5a7b50;
struct H4bc {
    void army_helper_4bc410();
};
void H4bc::army_helper_4bc410()
{
    g_5a7b50.f4927c0(EF(int, 0x15d0));
}
#endif
