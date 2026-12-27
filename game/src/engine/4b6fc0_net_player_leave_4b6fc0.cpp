#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern unsigned g_584410, g_584414;
struct G8V3 {
    char p0[0x50];
    char lom_gap_0[80]; int *st;
    int cnt;
    char p58[0x90 - 0x58];
    char lom_gap_1[20]; int f90;
    char lom_gap_2[4]; char p94[0xa4 - 0x94];
    char lom_gap_3[16]; int fa4;
    void f4d4550() __asm__("__ZN4E3Gs20script_report_4d4550Ev");
    void f4d05e0(unsigned a, lom_svpay b) __asm__("__ZN10GameScript13exec_value_svE11ScriptValue");
};
#define V3 ((G8V3 *)g_5a7b78)
struct G8N3 : G8N {
    char q0[0x100 - 4];
    char lom_gap_0[12]; int n;
    char q1[0x390 - 0x104];
    int cur;
    void f4b7f90() __asm__("__ZN4G8Cn7f4b7f90Ev");
};
struct G8Rm3 { int f48a400() __asm__("__ZN6G5GsAW15net_role_48a400Ev"); };
extern char g_5aa12c3[];
void __cdecl f48c4f0(unsigned b) __asm__("__Z20net_clear_bit_48c4f0j");
void __cdecl f48c6a0(void) __asm__("__Z23net_collect_acks_48c6a0v");
void __cdecl f48cdf0(void) __asm__("__Z22net_reset_stats_48cdf0v");
extern char g_5af194x[];
struct G8M3 {
    char p[0x4b2c];
    G8N3 *pl;
    void net_player_leave(int);
    void f4b6f50(int) __asm__("__ZN1S1fEi$fa5c58ee");
    int f4b64d0() __asm__("__ZN4G7Ow7f4b64d0Ev");
    int f4b6be0(int, int) __asm__("__ZN7G7Slots7f4b6be0Eii");
    int f4b6030(int) __asm__("__lom_abi_c8a3ee830c");
    void f4b7380(int) __asm__("__ZN3G8N7f4b7380Ei");
    void f4b7a20() __asm__("__ZN4G8Cn7f4b7a20Ev");
};
#define F21(q) (*(int *)((char *)(q) + 0x21))
#define PLF(i) (*(int *)((char *)&g_5af194 + (i) * 0x1d84 + 0x15dc))
void G8M3::net_player_leave(int pn)
{
    int *s = pl == 0 ? 0 : pl->f4b7890(pn);
    if (s != 0 && s[1] != 0) {
        int h = pl == 0 ? 1 : pl->f4b7dd0();
        if (pn == h) {
            int i = 1;
            for (;;) {
                int n;
                if (pl == 0 || (n = pl->n) < 1)
                    n = 1;
                if (n < i)
                    break;
                if ((pl == 0 ? 1 : pl->f4b7dd0()) != i)
                    f4b6f50(i);
                i++;
            }
            f4b64d0();
        } else {
            int pm = pn - 1;
            F21(s) = 1;
            s[1] = 0;
            if (pl == 0 || pl->cur == pn) {
                int f = 0;
                int k = 1;
                do {
                    int n;
                    if (pl == 0 || (n = pl->n) < 1)
                        n = 1;
                    if (n < k)
                        break;
                    int *t = pl == 0 ? 0 : pl->f4b7890(k);
                    if (t != 0 && F21(t) == 0 && t[1] != 0)
                        f = k;
                    k++;
                } while (f == 0);
                if (pl != 0)
                    pl->cur = f;
            }
            int v2 = pn, l4 = 0;
            if (((G8Rm3 *)&g_res)->f48a400() == 2) {
                int w = *(int *)((char *)&g_state + (2560));
                int x = *(int *)((char *)&g_state + (2564));
                l4 = (w < 0 || w > 15) ? *(int *)0x15dc : (*(int *)((char *)&g_5af194 + ((lom_ix((w) * 0x1d84) - 0) / 7556 * 8384 + 0) + (5924)));
                v2 = (x < 0 || x > 15) ? *(int *)0x15dc : (*(int *)((char *)&g_5af194 + ((lom_ix((x) * 0x1d84) - 0) / 7556 * 8384 + 0) + (5924)));
            }
            int j = 0;
            int off = 0;
            do {
                int *r = (off < 0 || off > 0x1d83f) ? 0 : (int *)((char *)&g_5af194 + ((lom_ix(off) - 0) / 7556 * 8384 + 0));
                if (*(int *)((char *)r + (5924)) == pn) {
                    g_state.player_set_flag2_484aa0(j, 1);
                    g_state.net_set_ready_482a20(j, pl == 0 ? 1 : pl->cur, 0);
                }
                off += 0x1d84;
                j++;
            } while (off < 0x1d840);
            if (((G8Rm3 *)&g_res)->f48a400() == 0) {
                bool e;
                if (pl == 0)
                    e = true;
                else {
                    int cu = pl->cur;
                    e = cu == pl->f4b7dd0();
                }
                if (e) {
                    if (f4b6030(pm) >= 0)
                        f4b6be0(pm, -1);
                    f4b7a20();
                }
            } else {
                if (g_5cc9d4 == pm)
                    g_state.f480f70(pm);
                if (((G8Rm3 *)&g_res)->f48a400() == 2 && (l4 == pn || v2 == pn)) {
                    bool e;
                    if (pl == 0)
                        e = true;
                    else {
                        int cu = pl->cur;
                        e = cu == pl->f4b7dd0();
                    }
                    if (e)
                        g_state.combat_send_end_msg();
                }
            }
            f4b7380(pn);
            f48cdf0();
            f48c4f0(pn);
            f48c6a0();
            G8V3 *vm = V3;
            if ((char)g_584410 == 6 && (g_584410 & 0x100) == 0) {
                if (vm->cnt == 0) {
                    vm->f90 = 3;
                    vm->f4d4550();
                    vm->f90 = 0;
                    vm->fa4 = 0;
                } else {
                    int *st = vm->st;
                    int c = vm->cnt - 1;
                    vm->cnt = c;
                    lom_cst(8, &(st[(((lom_ix(c * 2) * 4 - -8) / 8 * 16 + -16) / 4)]),  (1));
                    lom_cst(8, &(st[(((lom_ix(c * 2 + 1) * 4 - -4) / 8 * 16 + -8) / 4)]),  (pm));
                }
                V3->f4d05e0(g_584410, LOM_GPAY(g_584414));
            }
        }
    }
    if (pl != 0)
        pl->f4b7f90();
}
