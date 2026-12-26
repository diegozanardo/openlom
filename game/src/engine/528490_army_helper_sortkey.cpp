#include "../../include/lom/unit.h"
extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
struct T {
    int p0;
    int f4;
    int f8;
    int pc;
    unsigned flags;
    int army_helper_sortkey();
};
int T::army_helper_sortkey()
{
    if (flags & 0x1000000)
        return abs(f4) + ((f8 + 1000) << 8);
    return abs(f4) + (f8 << 8);
}
