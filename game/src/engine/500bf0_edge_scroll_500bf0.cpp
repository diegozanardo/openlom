#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../../platform/include/lom_ui_scale.h"
#include "../../include/lom/game/files/file_windows.h"
extern int g_573404, g_584cd0;
extern "C" __declspec(dllimport) short __stdcall GetAsyncKeyState(int);
/* Direction of the held arrow keys, on the map also WASD; -1 for none. Hotkeys are off while text is typed. */
int key_scroll_dir(int mode)
{
    enum { MAP = 2, CTRL = 0x11, ALT = 0x12 };
    if (g_584cd0 == 0 || GetAsyncKeyState(CTRL) < 0 || GetAsyncKeyState(ALT) < 0) return -1;
    bool wasd = mode == MAP;
    auto held = [&](int arrow, int letter) { return GetAsyncKeyState(arrow) < 0 || (wasd && GetAsyncKeyState(letter) < 0); };
    int x = held(0x27, 'D') - held(0x25, 'A'), y = held(0x28, 'S') - held(0x26, 'W');
    static const signed char dir[3][3] = {{7, 0, 1}, {6, -1, 2}, {5, 4, 3}};
    return dir[y + 1][x + 1];
}
struct E3Ap {
    void f472740(int) __asm__("__ZN5G4CUi7f472740Ej");
};
struct E3Cur {
    void f503040(int) __asm__("__ZN4D1Us8ui_stateEi");
    void edge_scroll_500bf0(int x, int y);
};
void E3Cur::edge_scroll_500bf0(int x, int y)
{
    lom_ui_edge(&x, &y);
    char *t = (char *)this;
    *(int *)(t + (12008)) = -1;
    int m = *(int *)(t + *(int *)(t + (145464)) * 0x400 + (146212));
    if (m != 2 && m != 3 && m != 5)
        return;
    if (*(int *)(t + (187152)) != 0)
        return;
    int key = key_scroll_dir(m);
    if (key >= 0) {
        *(int *)(t + (12008)) = key;
        if (*(int *)(t + (12536)) == 0) {
            *(char *)(t + (143928)) = (char)key;
            g_573404 = 1;
        }
        return;
    }
    if (y < 0x32 && x < 0x32) {
        *(int *)(t + (12008)) = 7;
    } else if (y < 0x32 && x > (LOM_SCREEN_W - 50)) {
        *(int *)(t + (12008)) = 1;
    } else if (y > (LOM_SCREEN_H - 50) && x < 0x32) {
        *(int *)(t + (12008)) = 5;
    } else if (y > (LOM_SCREEN_H - 50) && x > (LOM_SCREEN_W - 50)) {
        *(int *)(t + (12008)) = 3;
    } else if (y == 0) {
        *(int *)(t + (12008)) = 0;
        ((E3Ap *)(t + (153792)))->f472740(0x3a);
    } else if (y >= (LOM_SCREEN_H - 1)) {
        *(int *)(t + (12008)) = 4;
        ((E3Ap *)(t + (153792)))->f472740(0x3d);
    } else if (x == 0) {
        *(int *)(t + (12008)) = 6;
        ((E3Ap *)(t + (153792)))->f472740(0x3b);
    } else if (x >= (LOM_SCREEN_W - 1)) {
        *(int *)(t + (12008)) = 2;
        ((E3Ap *)(t + (153792)))->f472740(0x3c);
    }
    if (x > 0 && y > 0 && x < (LOM_SCREEN_W - 1) && y < (LOM_SCREEN_H - 1)) {
        int c = *(int *)(t + (154124));
        if (c == 0x3d || c == 0x3b || c == 0x3c || c == 0x3a)
            f503040(*(int *)(t + (632)));
        *(int *)(t + (12008)) = -1;
        *(int *)(t + (12508)) = 0;
        if (g_573404 != 0) {
            ((Map *)(t + (184536)))->map_dominant_terrain_47af50();
            g_573404 = 0;
        }
    }
    if (*(int *)(t + (12536)) == 0) {
        *(char *)(t + (143928)) = *(char *)(t + (12008));
        if (*(char *)(t + (12008)) != -1)
            g_573404 = 1;
    }
}
