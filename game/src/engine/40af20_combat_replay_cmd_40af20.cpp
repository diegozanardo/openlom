#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
int __cdecl g1b_40ae20(int) __asm__("__Z23combat_cmd_class_40ae20i");
struct G1BRec {
    int x;
    unsigned cls;
    int a;
    int b;
    unsigned char c;
    char pad[0x3f];
};
struct G1BT : GameState {
    int combat_replay_cmd_40af20(unsigned char *p);
};
int G1BT::combat_replay_cmd_40af20(unsigned char *p)
{
    G1BRec s;
    s.c = p[1];
    unsigned k = p[0];
    s.cls = k;
    s.a = -1;
    s.b = -1;
    int r = g1b_40ae20(k);
    if (r < 0)
        return 0;
    int i = 0;
    if (0 < *(short *)(p + 2)) {
        unsigned char *q = (LOM_UNSHIFTED("src/eng/40af20_combat_replay_cmd_40af20.cpp:28: +: object of unknown layout"), p + 6);
        do {
            s.x = *(short *)(q - 2);
            int v = *(short *)q;
            s.b = v;
            s.a = v;
            switch (r) {
            case 0:
                s.a = v;
                break;
            case 1:
                s.b = v;
                break;
            }
            army_apply_command_405440(&s);
            i++;
            q += 4;
        } while (i < *(short *)(p + 2));
    }
    return 1;
}
