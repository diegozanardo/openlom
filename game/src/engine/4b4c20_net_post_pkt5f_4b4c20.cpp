#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/script_push.h"
extern ScriptValue g_5843f0;
extern int g_5843f4, g_573428, g_584604;
struct G7Ck4 { int f48a400() __asm__("__ZN6G5GsAW15net_role_48a400Ev"); };
void G7Bb::f4b4c20(int a, int b)
{
    int cnt = n != 0 ? n->f4b78c0() : 1;
    if (cnt >= 2) {
        G5Pkt m;
        ((G5PktInit *)&m)->f48cc70(0x5f);
        int val = 0;
        int v8 = 0;
        int v7 = 0;
        int k = ((G7Ck4 *)&g_res)->f48a400();
        if (k != 0 && 0 < k && k <= 2) {
            if ((char)g_5843f0.tag == 6 && (g_5843f0.tag & 0x100) == 0) {
                g_5a7b78->f4d05e0(g_5843f0.tag, LOM_GPAY(g_5843f4));
                G7Un *vm = g_5a7b78;
                unsigned t;
                int iv;
                LOM_POP_RAW(vm, t, iv);
                t &= 0xff;
                switch (t) {
                case 4:
                    val = (int)*(float *)&iv;
                    break;
                case 2:
                    val = iv >> 8;
                    break;
                case 1:
                    val = iv;
                    break;
                default:
                    vm->throw_error(0xe);
                }
            }
            v7 = g_573428;
            v8 = g_584604;
        }
        int who = n != 0 ? n->f4b7dd0() : 1;
        m.w25 = g_584424;
        m.w19 = a;
        m.w21 = g_583560;
        m.w15 = who;
        m.w1d = b;
        m.w31 = val;
        m.w29 = v8;
        m.w2d = v7;
        *(int *)(m.tail + 0) = 0;
        *(int *)(m.tail + 4) = 0;
        ((G5PktSink *)&g_res)->f489b70(&m);
    }
}
