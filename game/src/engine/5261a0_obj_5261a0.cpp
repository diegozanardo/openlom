#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
void *__stdcall eng_dbg_alloc(int, const char *, int, int);
struct T5261a0 {
    int f0, f4;
    void *f8;
    int obj_5261a0(int n);
};
int T5261a0::obj_5261a0(int n)
{
    f0 = 0;
    if (n > f4) {
        if (f8 != 0)
            eng_dbg_free(f8, eng_dbg_file, 0x3f6, 0);
        f8 = eng_dbg_alloc(n * 8, eng_dbg_file, 0x3fa, 0);
        if (f8 == 0) {
            f4 = 0;
            return 0;
        }
        f4 = n;
    }
    return 1;
}
