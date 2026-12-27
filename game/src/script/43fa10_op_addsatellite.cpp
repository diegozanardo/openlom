#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c1.h"
#include "../../include/lom/nfield.h"
void __cdecl op_addsatellite(GameScript *vm)
{
    struct Fr {
        ScriptValue v;
        int fx;
        float ff;
        ScriptValue v4;
        int pad[2];
        int c; int  a; int  b; int  d;
        float ff4;
    } f;
    GameScript *g = vm;
    f.v = ((W2c1VM *)g)->pop_raise_inline();
    if (script_value_decode(&f.v, &f.a, &f.fx, &f.ff)) {
        f.v = ((W2c1VM *)g)->pop_raise_inline();
        if (script_value_decode(&f.v, &f.b, &f.fx, &f.ff)) {
            f.v = ((W2c1VM *)g)->pop_raise_inline();
            if (script_value_decode(&f.v, &f.c, &f.fx, &f.ff)) {
                f.v4 = ((W2c1VM *)g)->pop_raise_inline();
                if (!script_value_decode(&f.v4, &f.d, (int *)&f.v, &f.ff4)) {
                    g->raise_error(0xe);
                    return;
                }
                char *ca = ((B482ac0 *)g_5aa12c)->f482ac0(f.b, 3);
                if (ca == 0) {
                    g->set_error_message(g_5566a0);
                    return;
                }
                char *cb = ((B482ac0 *)g_5aa12c)->f482ac0(f.a, 3);
                if (cb == 0) {
                    g->set_error_message(g_556688);
                    return;
                }
                int oA = 0, oB = 0, cA = 0, cB = 0;
                int k = ((W4c1C4a51c0 *)(g_5aa12c + (29616)))->f4a51c0(f.d, f.c);
                int scoreA = ((W4c1C4a8960 *)(g_5aa12c + (29616)))->f4a8960(*(int *)(ca + (56)), k);
                int scoreB = ((W4c1C4a8960 *)(g_5aa12c + (29616)))->f4a8960(*(int *)(cb + (56)), k);
                for (char *it = ((W4c1C4fbe60 *)(g_5aa12c + (29656)))->f4fbe60(0, 2); it != 0;
                     it = ((W4c1C4fbe60 *)(g_5aa12c + (29656)))->f4fbe60(it, 2)) {
                    if (*(int *)(it + (176)) == 0xd) {
                        if ((*(int *)((char *)(void *)((lom_iptr)(it) | 0) + (240))) == *(int *)(ca + (80)) || (*(int *)((char *)(void *)((lom_iptr)(it) | 0) + (248))) == *(int *)(ca + (80))) {
                            if ((int)*(short *)(it + (170)) == (*(int *)((char *)(void *)((lom_iptr)(ca) | 0) + (200))))
                                cA++;
                            else
                                oA++;
                        }
                        if ((*(int *)((char *)(void *)((lom_iptr)(it) | 0) + (240))) == *(int *)(cb + (80)) || (*(int *)((char *)(void *)((lom_iptr)(it) | 0) + (248))) == *(int *)(cb + (80))) {
                            if ((int)*(short *)(it + (170)) == (*(int *)((char *)(void *)((lom_iptr)(cb) | 0) + (200))))
                                cB++;
                            else
                                oB++;
                        }
                    }
                }
                int r;
                if (cB < cA)
                    r = (*(int *)((char *)(void *)((lom_iptr)(cb) | 0) + (200)));
                else if (cA < cB)
                    r = (*(int *)((char *)(void *)((lom_iptr)(ca) | 0) + (200)));
                else if (oA < oB)
                    r = (*(int *)((char *)(void *)((lom_iptr)(cb) | 0) + (200)));
                else if (oB < oA)
                    r = (*(int *)((char *)(void *)((lom_iptr)(ca) | 0) + (200)));
                else if (scoreA < scoreB)
                    r = (*(int *)((char *)(void *)((lom_iptr)(cb) | 0) + (200)));
                else if (scoreB < scoreA)
                    r = (*(int *)((char *)(void *)((lom_iptr)(ca) | 0) + (200)));
                else {
                    r = (*(int *)((char *)(void *)((lom_iptr)(cb) | 0) + (200)));
                    if (r <= (*(int *)((char *)(void *)((lom_iptr)(ca) | 0) + (200))))
                        r = (*(int *)((char *)(void *)((lom_iptr)(ca) | 0) + (200)));
                }
                W4c1Sat sat(-1, r, r, 0xd, 1, f.b, f.a, -1);
                ((W4c1C43c500 *)g_5aa12c)->f43c500(f.d, f.c, sat.b + (152));
                return;
            }
        }
    }
    g->error_code = 0xe;
    g->report();
    g->error_code = 0;
    g->error_aux = 0;
}
