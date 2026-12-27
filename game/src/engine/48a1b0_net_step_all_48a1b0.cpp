#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/types/c_g4ccom.h"
#include "../../include/lom/types/c_g5pkf.h"
extern char g_489ee0[] __asm__("__Z17cmp_events_489ee0PiS_");
extern int g_583558;
extern int g_5d2ca0;
void f48d000(void) __asm__("__Z18dbg_overlay_48d000v");
void f4b48e0(void) __asm__("__Z9g7_4b48e0v");
void f48a510(void) __asm__("__Z21net_post_pkt50_48a510v");
void f48c6a0(void) __asm__("__Z23net_collect_acks_48c6a0v");
extern void *g_48a1b0_cb;
struct G5Sub2 { void f437930() __asm__("__ZN4E1Tr10trade_pollEv"); };
struct G5GsAZ : GameState {
    int net_step_all_48a1b0();
    int f489b50(unsigned k) __asm__("__lom_abi_f051297fea");
    void f48a450(int *p) __asm__("__ZN6G5GsAX19net_dispatch_48a450EPi");
};
int G5GsAZ::net_step_all_48a1b0()
{LOM_UNSHIFTED("src/eng/48a1b0_net_step_all_48a1b0.cpp: layout of $top::$0: not a name clang can look up");
    int any = 0;
    g_583558 = 0;
    if (net_obj != 0)
        net_obj->v30();
    f48d000();
    ((G4CCom *)((char *)lom_gv_5aa12c))->f47c8b0();
    ((G5Sub2 *)((char *)lom_gv_5ccedc))->f437930();
    f4b48e0();
    f48a510();
    G5Q7 *q = &ring;
    struct { int n; int cookie; } it;
    int m;
    it.cookie = q->f5262b0();
    it.n = q->f4c4d00();
    if (0 < it.n) {
        do {
            int *p = q->f4c4cb0(&it.cookie);
            if (p != 0) {
                ((G5PkF *)p)->net_ack_send_48c860();
                if (*((char *)p + 4) == '=')
                    any = 1;
            }
            it.n--;
        } while (it.n != 0);
    }
    if (any != 0 && (m = q->f4c4d00()) > 0) {
        do {
            int *p = q->f4c4cf0();
            if (*((char *)p + 4) == '=') {
                ((G5PkF *)p)->pkt_payload_48c2b0();
                if (((G5PkF *)p)->net_merge_ack_48cca0() != 0)
                    goto next;
            }
            q->f4c4c10(p);
        next:
            m--;
        } while (m != 0);
    }
    q->f4c4d40((void *)&g_489ee0);
    int h = q->f5262b0();
    int *p = q->f4c4cf0();
    if (p != 0) {
        while (((G5PkF *)p)->net_ready_48c960() != 0 && (*(int *)((char *)this + (184328)) != 1 || *((char *)p + 4) == '\\')) {
            int a = *(int *)((char *)p + 0x101);
            int b = f489b50(*(unsigned char *)((char *)p + 4));
            if (a < b)
                a = f489b50(*(unsigned char *)((char *)p + 4));
            *(int *)((char *)p + 0x101) = a;
            f48a450(p);
            if (g_5d2ca0 != 0)
                return 0;
            h = q->f5262b0();
            p = q->f4c4cf0();
            if (p == 0) {
                f48c6a0();
                return 0;
            }
        }
        q->f4c4d30(h);
    }
    f48c6a0();
    return 0;
}
