#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c4.h"
extern "C" __declspec(dllimport) void *__stdcall CreateFileA(const char *, unsigned long, unsigned long, void *, unsigned long, unsigned long, void *);
extern "C" __declspec(dllimport) int __stdcall GetFileTime(void *, void *, void *, void *);
extern "C" __declspec(dllimport) long __stdcall CompareFileTime(const void *, const void *);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void *);
#include "../../include/lom/direct.h"
extern char g_557ab8[], g_572600[];
#ifdef __LP64__
extern "C" int lom_file_order(const char *a, const char *b, int *order);
#endif
#define W4C4_CPOP(g, v, dst) \
    do { \
        W4C4_POP_R(g, v); \
        if (vmc_41da00(g) != 0) { \
            dst = 0; \
        } else if ((char)(v).tag != 8) { \
            (g)->throw_error(0xe); \
            dst = 0; \
        } else { \
            dst = (v).s; \
        } \
    } while (0)
void __cdecl op_chronocmp(GameScript *vm)
{
    ScriptValue v;
    char *a, *b, *c;
    char pa[256], pb[256];
    unsigned long ta[2], tb[2];
    long cmp;
    W4C4_CPOP(vm, v, a);
    W4C4_CPOP(vm, v, b);
    W4C4_CPOP(vm, v, c);
    if (c != 0 && b != 0) {
        c3_sprintf(pa, g_557ab8, a, c);
        c3_sprintf(pb, g_557ab8, a, b);
#ifdef __LP64__
        int order = 0;
        if (lom_file_order(pa, pb, &order) != 0) {
            vm->set_error_message(g_572600);
            order = 0;
        }
        cmp = order;
#else
        void *h1 = CreateFileA(pa, 0x80000000, 1, 0, 3, 0x80, 0);
        void *h2 = CreateFileA(pb, 0x80000000, 1, 0, 3, 0x80, 0);
        if (h1 == (void *)-1 || h2 == (void *)-1 || !GetFileTime(h1, 0, 0, ta) || !GetFileTime(h2, 0, 0, tb)) {
            vm->set_error_message(g_572600);
            cmp = 0;
        } else {
            cmp = CompareFileTime(ta, tb);
        }
        if (h1 != (void *)-1) CloseHandle(h1);
        if (h2 != (void *)-1) CloseHandle(h2);
#endif
        do { if ((vm)->sp != 0) { ScriptValue *s_ = (vm)->stack; int n_ = (vm)->sp - 1; (vm)->sp = n_; lom_cst(8, &(s_[n_].tag),  ((1))); lom_cst(8, &(s_[n_].i),  ((cmp))); } else { (vm)->raise_error(3); } } while (0);
        return;
    }
    do { int _n = (vm)->sp; if (_n != 0) { _n--; (vm)->sp = _n; lom_cst(8, &((vm)->stack[_n].tag),  ((1))); lom_sv_put((vm)->stack[_n], (0)); } else { (vm)->throw_error(3); } } while (0);
}
