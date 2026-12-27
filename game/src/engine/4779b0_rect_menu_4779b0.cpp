#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/game/interface/tips_rect.h"
#include "../../include/lom/direct.h"
struct E1Menu {
    char pad0[0x684];
    char lom_gap_0[228]; G6Dds *p684;
    char pad1[0x22f08 - 0x688];
    char lom_gap_1[600]; E1RlM rl[4];
    char pad2[0x4d5ac - 0x22f08 - 0x24 * 4];
    char lom_gap_2[26384]; int p4d5ac;
    void rect_menu_4779b0(int a, int b, int c, int d, unsigned e);
};
void E1Menu::rect_menu_4779b0(int a, int b, int c, int d, unsigned e)
{
    if (a > c || b > d)
        return;
    int done = 0;
    int n = 0;
    int sel = 0;
    int key = 0;
    E1Msg msg;
    PeekMessageA(&msg, 0, 0x201, 0x201, 1);
    PeekMessageA(&msg, 0, 0x202, 0x202, 1);
    PeekMessageA(&msg, 0, 0x100, 0x108, 1);
    G6Pl pl(p684);
    pl.f495080();
    for (;;) {
        if (!done || (n & 1)) {
            pl.f495170(pl.z18, LOM_X10V(pl));
            if (!(n & 1))
                sel = key;
            switch (sel) {
            case 0: {
                E1Rect r = {a, b, c, d};
                ((E1Dr *)&pl)->f494e60(r, e);
                break;
            }
            case 1:
                rl[1].f477910(&pl, 0xffff);
                break;
            case 2:
                rl[3].f477910(&pl, 0xffff);
                break;
            case 3:
                rl[2].f477910(&pl, 0xffff);
                break;
            case 4:
                rl[0].f477910(&pl, 0xffff);
                break;
            }
            pl.f495080();
            n++;
        }
        if (done)
            break;
        if (PeekMessageA(&msg, 0, 0x202, 0x202, 1)) {
            PeekMessageA(&msg, 0, 0x201, 0x201, 1);
            done = 1;
        } else if (PeekMessageA(&msg, 0, 0x100, 0x108, 1) && msg.message == 0x101) {
            if (msg.wParam != 0x1b) {
                if (msg.wParam > 0x2f && msg.wParam <= 0x34)
                    key = msg.wParam - 0x30;
                else
                    done = 1;
            } else {
                p4d5ac = 0;
                done = 1;
            }
        }
        if (!done)
            Sleep(100);
    }
}
