#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
struct G10Op {
    char *f4fe5b0(char *n) __asm__("__ZN5G10Pt11path_4fe5b0EPKc");
#ifdef __LP64__
    void *open_4fe6e0(char *n);
#else
    void open_4fe6e0(char *n);
#endif
};
#ifdef __LP64__
void *G10Op::open_4fe6e0(char *n)
{
    void *f = f539610(n, g_5572ec);
    if (f == 0) {
        char *p = f4fe5b0(n);
        if (p == 0)
            return 0;
        return f539610(p, g_5572ec);
    }
    return f;
}
#else
void G10Op::open_4fe6e0(char *n)
{
    if (f539610(n, g_5572ec) == 0) {
        char *p = f4fe5b0(n);
        if (p == 0)
            return;
        f539610(p, g_5572ec);
    }
}
#endif
