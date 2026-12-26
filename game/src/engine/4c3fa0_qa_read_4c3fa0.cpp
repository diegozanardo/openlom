#include "../../include/lom/unit.h"
#include "../frozen/2b769eecb08d716e.h"
int G8Ar::f4c3fa0(void *fp)
{
    void *f = fp;
    f5397f0(&fp, 4, 1, f);
    if ((int)fp != cap) {
        f4c3c90();
        f4c3ce0(cap);
    }
    f5397f0(&cnt, 4, 1, f);
    f5397f0(data, cap * 4, 1, f);
    return 1;
}
