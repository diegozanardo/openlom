#include "../../include/lom/unit.h"
extern char g_55ce54[];
extern "C" int __cdecl sprintf(char *, const char *, ...);
struct __attribute__((aligned(8))) T525ee0 {
    char p[0x28];
    char lom_gap_0[32]; char buf[1];
    int obj_525ee0(char *s);
};
int T525ee0::obj_525ee0(char *s)
{
    if (s == 0)
        return 0;
    sprintf(buf, g_55ce54, s);
    return 1;
}
