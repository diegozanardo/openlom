#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern char g_5cd2c4[];
extern int g_58357c;
struct G5ResV { unsigned f48a400() __asm__("__ZN6G5GsAW15net_role_48a400Ev"); };
struct G5Q6 { int f5262b0() __asm__("__ZN6G12Set7f5262b0Ev"); void f4c4d30(int h) __asm__("__ZN6G9Ring7f4c4d30Ei"); char *f4c4cf0() __asm__("__ZN6G9Ring7f4c4cf0Ev"); };
struct G5PkN { unsigned *f48c2b0() __asm__("__ZN5G5PkF18pkt_payload_48c2b0Ev"); int net_merge_ack_48cca0(); };
int G5PkN::net_merge_ack_48cca0()
{
    unsigned *p = f48c2b0();
    if (p == 0)
        return 1;
    int h = ((G5Q6 *)&g_5cd2c4)->f5262b0();
    int *e = (int *)((G5Q6 *)&g_5cd2c4)->f4c4cf0();
    unsigned *q;
    if (e != 0) {
        do {
            q = ((G5PkN *)e)->f48c2b0();
            if (q != 0 && *e == *(int *)this)
                goto found;
            e = (int *)((G5Q6 *)&g_5cd2c4)->f4c4cf0();
        } while (e != 0);
        ((G5Q6 *)&g_5cd2c4)->f4c4d30(h);
        return 0;
    found:
        unsigned v = *p;
        if (*p < *q)
            v = *q;
        *q = v;
        q[1] = q[1] & p[1];
        unsigned me = ((G5ResV *)&g_res)->f48a400();
        if (*((unsigned char *)e + 7) == me) {
            unsigned s = p[2];
            if ((unsigned)g_583560 >= s && (unsigned)g_583560 > s)
                g_58357c = g_583560 - s;
        }
        ((G5Q6 *)&g_5cd2c4)->f4c4d30(h);
        return 1;
    }
    ((G5Q6 *)&g_5cd2c4)->f4c4d30(h);
    return 0;
}
