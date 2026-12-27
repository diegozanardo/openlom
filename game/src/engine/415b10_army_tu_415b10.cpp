#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,216,220,224,228,232,236,240,244,272};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,208,212,216,220,224,228,232};
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/uslot.h"
#include "../../include/lom/types/c_g12sl.h"
struct Nd {
    int a, b, x, c, d;
    lom_iptr next;
};
struct ArmyH : ArmyA {
    void army_tu_415b10(ArmyH *other, int flag);
};
char *f427b80(int) __asm__("__Z19art_type_def_427b80i");
void ArmyH::army_tu_415b10(ArmyH *other, int flag)
{
    if (other != 0) {
        int first = 0;
        int k;
        for (k = 0; k < PF(other, int, 152); k++) {
            if (((G12Sl *)(USLOT(other, k)))->f525fc0() >= 0) {
                first = k;
                break;
            }
        }
        int idx = 0;
        int out;
        if (PF(this, int, 152) > 0) {
            char *pp = (char *)this + (432);
            do {
                Nd *n = *(Nd **)pp;
                while (n != 0) {
                    char *r = f427b80(n->a);
                    if ((r[(32)] & 0x10) == 0) {
                        int c = n->c;
                        if (PF(this, int, 80) < 0)
                            n->d &= 0xffffffe0;
                        g_state.army_transfer_art_slot_4291a0_2(this, idx, other, first, n->c);
                        if (flag != 0) {
                            void *m = ((ArmyUnit *)other)->f429560(c, &out);
                            if (m != 0)
                                g_state.art_push_record_4288e0(m);
                        }
                        n = *(Nd **)pp;
                    } else {
                        n = LOM_I2P(Nd *, n->next);
                    }
                }
                idx++;
                pp = lom_slot4c_nextp(pp);
            } while (idx < PF(this, int, 152));
        }
    }
}
