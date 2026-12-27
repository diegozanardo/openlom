#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c2.h"
void __cdecl op_waypointsattack(GameScript *vm)
{
    GameScript *g = vm;
    int n, cnt, c58, c6c, t70, t68, d54, d5c;
    float f74, f80, f5c;
    int arr[20];
    ScriptValue v1, v2, v3;
    W4C2_POPV(g, v1, v3);
    if (!script_value_decode(&v1, &n, &d5c, &f74)) {
        g->throw_error(0xe);
        return;
    }
    cnt = n;
    while (n > 0) {
        n--;
        W4C2_POPV(g, v2, v3);
        if (!script_value_decode(&v2, &arr[2 * n + 1], &d5c, &f5c)) {
            g->raise_error(0xe);
            return;
        }
        W4C2_POPV(g, v3, v3);
        if (!script_value_decode(&v3, &arr[2 * n], (int *)&f80, &f74)) {
            g->raise_error(0xe);
            return;
        }
    }
    W4C2_POPV(g, v3, v3);
    if (!script_value_decode(&v3, &c58, (int *)&f74, &f80)) {
        g->throw_error(0xe);
        return;
    }
    W4C2_POPV(g, v3, v3);
    if (!script_value_decode(&v3, &c6c, (int *)&f74, &f80)) {
        g->throw_error(0xe);
        return;
    }
    {
        int *p = &arr[1];
        int i;
        for (i = 0; i < cnt; i++) {
            t70 = p[-1];
            t68 = *p;
            if (!((W4c2Ar2 *)g_579458)->f45a620(c6c, &t70, &t68))
                return;
            p[-1] = t70;
            *p = t68;
            p += 2;
        }
    }
    ((W4c2Wa *)&g_5aa12c)->f4077b0(c6c, c58, arr, cnt);
}
