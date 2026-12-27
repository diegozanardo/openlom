#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
struct G8Qe {
    int a;
    char b;
    G8Qe() __asm__("__lom_thisret___ZN4G8Qb7f4c3ba0Ev");
    ~G8Qe() __asm__("__lom_thisret___Z7op_noopP10GameScript");
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(n, eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *p) { if (p) eng_dbg_free(p, eng_dbg_file, 0x3f6, 0); }
};
struct G8Ax {
    int cap;
    int cnt;
    G8Qe *data;
    G8Ax();
};
G8Ax::G8Ax()
{
    cap = 0x96;
    data = 0;
    data = new G8Qe[0x96];
    cnt = 0;
}
