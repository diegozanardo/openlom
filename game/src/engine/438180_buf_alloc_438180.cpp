#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/b5df001a05084232.h"
int G2BA::f438180(int n)
{
    if (n < 1)
        return 0;
    cap = n;
    cnt = 0;
    data = (int *)eng_dbg_alloc(n << 4, eng_dbg_file, 0x3fa, 0);
    if (data == 0) {
        cap = 0;
        return 0;
    }
    return 1;
}
