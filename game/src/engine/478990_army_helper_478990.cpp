#include "../../include/lom/unit.h"
#include "../../include/lom/types/sound_manager.h"
struct DSB;
struct DSBVt {
    void *p0[2];
    unsigned long(__stdcall *Release)(DSB *);
    void *p1[6];
    long(__stdcall *GetStatus)(DSB *, unsigned *);
    void *p2[8];
    long(__stdcall *Stop)(DSB *);
};
struct DSB {
    DSBVt *vt;
};
int SoundManager::f478990()
{
    if (lom_cld(8, &(f13b4)) == 0)
        return 0;
    for (int i = 0; i < 5; i++) {
        if (entA[i][0] == f1398 && slotA[i] != 0) {
            unsigned st;
            ((DSB *)slotA[i])->vt->GetStatus((DSB *)slotA[i], &st);
            if (st & 4) {
                ((DSB *)slotA[i])->vt->Stop((DSB *)slotA[i]);
                ((DSB *)slotA[i])->vt->Release((DSB *)slotA[i]);
                slotA[i] = 0;
                for (int j = 0; j < 7; j++)
                    (LOM_UNSHIFTED("src/eng/478990_army_helper_478990.cpp:36: []: variable index from a strided base"), entA[i][j]) = (LOM_UNSHIFTED("src/eng/478990_army_helper_478990.cpp:36: st: integer of unknown width: some slots here are pointers"), -1);
            }
        }
    }
    return 1;
}
