#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
#include "../../include/lom/direct.h"
extern const char g_55d5b8[];
#ifdef __LP64__
struct N4b9a00 {
    int f0, f4;
    void *f8;
    int fc, f10;
    N4b9a00 *next;
};
struct P4b9a00 : G8Pool {
    void f4b9a00(void *id);
};
void P4b9a00::f4b9a00(void *id)
{
    N4b9a00 *&first = *(N4b9a00 **)this;
    N4b9a00 *p = first;
    N4b9a00 *prev = 0;
    if (p == 0) {
        OutputDebugStringA(g_55d5b8);
        return;
    }
    while (p->f8 != id) {
        prev = p;
        p = p->next;
        if (p == 0) {
            OutputDebugStringA(g_55d5b8);
            return;
        }
    }
    if (--p->f10 <= 0) {
        if (prev == 0)
            first = p->next;
        else
            prev->next = p->next;
        if (p->f8 != 0)
            f53385e(p->f8, eng_dbg_file, 0x3f6, 0);
        f53385e(p, eng_dbg_file, 0x3eb, 0);
    }
}
#else
void G8Pool::f4b9a00(int id)
{
    int p = head;
    int prev = 0;
    if (p != 0) {
        while (*(int *)(p + 8) != id) {
            prev = p;
            p = *(int *)(p + 0x14);
            if (p == 0) {
                OutputDebugStringA(g_55d5b8);
                return;
            }
        }
        if (--*(int *)(p + 0x10) <= 0) {
            if (prev == 0)
                head = *(int *)(p + 0x14);
            else
                *(int *)(prev + 0x14) = *(int *)(p + 0x14);
            if (*(int *)(p + 8) != 0)
                f53385e(*(void **)(p + 8), eng_dbg_file, 0x3f6, 0);
            if (p != 0)
                f53385e((void *)p, eng_dbg_file, 0x3eb, 0);
        }
    } else
        OutputDebugStringA(g_55d5b8);
}
#endif
