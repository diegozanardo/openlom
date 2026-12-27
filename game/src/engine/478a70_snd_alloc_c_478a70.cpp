#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
struct D1Snd : G4CSndObj {
    int snd_alloc_c_478a70(int id);
    void f479050(int *dst, G4CSn **pp) __asm__("__ZN4G4CS7f479050EPiPP6G4CRel");
};
int D1Snd::snd_alloc_c_478a70(int id)
{
    int i;
    if (PF(this, void *, 5512) == 0)
        return -1;
    int *p;
    for (i = 0, p = (int *)((char *)this + (2024)); i < 5; i++, p += 7) {
        if (*p == id)
            return i;
    }
    G4CSn **sp = slotC;
    for (i = 0; i < 5; i++) {
        if (sp[i] == 0) {
            if (f478570(id, (int *)&slotC[i]) == 0)
                return -1;
            *(int *)((char *)this + i * 0x1c + (2024)) = (LOM_UNSHIFTED("src/eng/478a70_snd_alloc_c_478a70.cpp:21: st: integer of unknown width: some slots here are pointers"), id);
            return i;
        }
    }
    unsigned st;
    for (i = 0; i < 5; i++) {
        sp[i]->st(&st);
        if ((st & 5) == 0) {
            G4CSn **q = &slotC[i];
            f478f60(*q);
            f479050((int *)((char *)this + i * 0x1c + (2020)), q);
            if (f478570(id, (int *)q) != 0) {
                *(int *)((char *)this + i * 0x1c + (2024)) = (LOM_UNSHIFTED("src/eng/478a70_snd_alloc_c_478a70.cpp:33: st: integer of unknown width: some slots here are pointers"), id);
                return i;
            }
            return -1;
        }
    }
    return -1;
}
