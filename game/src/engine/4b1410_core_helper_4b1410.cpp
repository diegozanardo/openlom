#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
void *__stdcall eng_dbg_alloc(int, const char *, int, int);
struct T4b1410 {
    char p[0xc8];
    char lom_gap_0[104]; void *fc8;
    char pcc[8];
    int fd4;
    void z() __asm__("__ZN4G7Zz7f4b1460Ev");
    int core_helper_4b1410(int n);
};
int T4b1410::core_helper_4b1410(int n)
{
    if (n < 1)
        return 0;
    z();
    fd4 = n;
    fc8 = eng_dbg_alloc(n * 4, eng_dbg_file, 0x3fa, 0);
    return fc8 != 0;
}
