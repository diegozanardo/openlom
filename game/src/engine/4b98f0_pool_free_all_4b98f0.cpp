#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
#ifdef __LP64__
struct N4b98f0 {
    int f0, f4;
    void *f8;
    int fc, f10;
    N4b98f0 *next;
};
void G8Pool::f4b98f0()
{
    N4b98f0 *&first = *(N4b98f0 **)this;
    for (N4b98f0 *p = first; p != 0;) {
        N4b98f0 *next = p->next;
        if (p->f8 != 0)
            f53385e(p->f8, eng_dbg_file, 0x3f6, 0);
        f53385e(p, eng_dbg_file, 0x3eb, 0);
        p = next;
    }
    first = 0;
}
#else
void G8Pool::f4b98f0()
{
    for (int p = head; p != 0; p = *(int *)(p + 0x14)) {
        if (*(int *)(p + 8) != 0)
            f53385e(*(void **)(p + 8), eng_dbg_file, 0x3f6, 0);
        if (p != 0)
            f53385e((void *)p, eng_dbg_file, 0x3eb, 0);
    }
    head = 0;
}
#endif
