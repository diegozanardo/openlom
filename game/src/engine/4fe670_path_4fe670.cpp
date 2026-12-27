#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
int __cdecl f5394d0(void *f);
struct G10Pu {
    char *f4fe5b0(char *tail) __asm__("__ZN5G10Pt11path_4fe5b0EPKc");
    char *path_4fe670(char *name);
};
char *G10Pu::path_4fe670(char *name)
{
    void *f = f539610(name, g_5572ec);
    if (f) {
        f5394d0(f);
        return name;
    }
    char *p = f4fe5b0(name);
    if (p) {
        void *f2 = f539610(p, g_5572ec);
        if (f2) {
            f5394d0(f2);
            return p;
        }
    }
    return 0;
}
