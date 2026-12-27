#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern "C" int __cdecl sprintf(char *, const char *, ...);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
#include "../../include/lom/direct.h"
#include "../../include/lom/types/sound_manager.h"
extern "C" void *lom_byte_at(void *, long); struct ObA {
    int f4321b0() __asm__("__ZN9G2aBarter7f4321b0Ev");
};
struct GsA : GameState {
    int f484e10() __asm__("__ZN5G5GsZ21get_phase_flag_484e10Ev");
};
extern ObA g_584cd4;
extern SoundManager g_585408;
extern int g_5cd2f0;
extern char *g_5cd2f4;
extern int g_5867b0;
extern int g_5867a8;
extern int g_586774;
extern int g_5867a4;
extern int g_5867a0;
extern int g_5867b4;
extern char g_555c08[];
struct ArmyT : ArmyA {
    int f420490() __asm__("__ZN4Self14army_tu_420490Ev");
    int f49da80(int k) __asm__("__ZN4G6Sw7f49da80Ei");
    void f41efa0(int k) __asm__("__ZN5Ent4121army_set_state_41efa0Ei");
    int army_tu_41ebb0(int k);
};
int ArmyT::army_tu_41ebb0(int k)
{
    char buf[100];
    int v = slots[cur].w[0];
    char *p;
    if (v < 0 || v >= g_5cd2f0 || g_5cd2f4 == 0)
        p = 0;
    else
        p = g_5cd2f4 + ((lom_ix(v * 1000) - 0) / 1000 * 1104 + 0);
    if (p != 0) {
        int s;
        s = (k >= 0 && k < 0x1a) ? *(int *)((char *)lom_byte_at(p, 756) + k * 4) : -1;
        if (s >= 0 && (k == 0 || k == 1) && g_rec_5a8078[g_5a7d8c].state != 3) {
            if (((GsA &)g_state).f484e10() == 0 && f420490() != 0) {
                int r = g_584cd4.f4321b0();
                if (r == 0) {
                    g_5867b0 = r;
                    g_5867a8 = g_586774;
                    g_5867a4 = s;
                    g_5867a0 = lom_cld(8, &(id));
                    g_5867b4 = 1;
                    g_585408.f478c00(s);
                }
            }
        }
    }
    if (k == 2)
        f41efa0(k);
    if (k == 8) {
        sprintf(buf, g_555c08, GetTickCount(), id);
        OutputDebugStringA(buf);
    }
    if (lom_cld(8, &(EF(int, 88))) != 0)
        return ((ArmyT *)EF(void *, 88))->f49da80(k);
    return 0;
}
