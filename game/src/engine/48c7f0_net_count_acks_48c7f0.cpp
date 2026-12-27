#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#ifdef __LP64__
extern char g_5cd2c4[];
struct G5Q5 { int f5262b0() __asm__("__ZN6G12Set7f5262b0Ev"); int f4c4d00() __asm__("__ZN6G9Ring7f4c4d00Ev"); lom_iptr f4c4cb0(int *c) __asm__("__ZN6G9Ring7f4c4cb0EPi"); };
int net_count_acks_48c7f0(void)
{
    int r = 0;
    int c = ((G5Q5 *)&g_5cd2c4)->f5262b0();
    int n = ((G5Q5 *)&g_5cd2c4)->f4c4d00();
    while (0 < n) {
        lom_iptr e = ((G5Q5 *)&g_5cd2c4)->f4c4cb0(&c);
        if (e != 0) {
            lom_iptr q = ((G5PkH *)e)->f48c2b0();
            if (q != 0 && *(char *)(e + 7) == 2 && *(int *)(q + 4) != 0)
                r = r + 1;
            n = n - 1;
        }
    }
    return r;
}
#else
extern char g_5cd2c4[];
struct G5Q5 { int f5262b0(); int f4c4d00(); int f4c4cb0(int *c); };
int net_count_acks_48c7f0(void)
{
    int r = 0;
    int c = ((G5Q5 *)&g_5cd2c4)->f5262b0();
    int n = ((G5Q5 *)&g_5cd2c4)->f4c4d00();
    while (0 < n) {
        int e = ((G5Q5 *)&g_5cd2c4)->f4c4cb0(&c);
        if (e != 0) {
            int q = ((G5PkH *)e)->f48c2b0();
            if (q != 0 && *(char *)(e + 7) == 2 && *(int *)(q + 4) != 0)
                r = r + 1;
            n = n - 1;
        }
    }
    return r;
}
#endif
