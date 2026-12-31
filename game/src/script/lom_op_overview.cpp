#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/script/ops_w4b3.h"
#include "../../include/lom/lp64.h"
struct LomPage { lom_iptr bits; int w; char gap_0[4]; int h; char gap_1[4]; int pitch; char gap_2[4]; int x10; char gap_3[4]; int flags; }; // G6Pl
extern "C" int lom_location_explored(int location, int player);
extern "C" const char lom_name_getmousexy[] = "getmousexy";
extern "C" const char lom_name_fillpage[] = "fillpage";
extern "C" const char lom_name_locationexplored[] = "locationexplored";
static bool pop_ints(GameScript *vm, int *out, int n)
{
    while (n--) {
        ScriptValue v = vm->pop_inline();
        if (!vmc_dec_int(&v, &out[n])) {
            vm->throw_error(0xe);
            return false;
        }
    }
    return true;
}
// page x y w h r g b fillpage : a flat rectangle on a makepage16 page
void __cdecl op_fillpage(GameScript *vm)
{
    int a[8];
    if (!pop_ints(vm, a, 8)) return;
    LomPage *p = (LomPage *)W4B3_PAGES->f491ec0(a[0]);
    if (p == 0 || !(p->flags & 4)) {
        vm->throw_error(0xe);
        return;
    }
    int x0 = a[1] < 0 ? 0 : a[1], y0 = a[2] < 0 ? 0 : a[2], x1 = a[1] + a[3], y1 = a[2] + a[4];
    if (x1 > p->w) x1 = p->w;
    if (y1 > p->h) y1 = p->h;
    unsigned short c = (unsigned short)(((a[5] & 0xf8) << 8) | ((a[6] & 0xfc) << 3) | ((a[7] & 0xf8) >> 3));
    unsigned short *base = LOM_I2P(unsigned short *, p->bits);
    for (int y = y0; y < y1; y++)
        for (int x = x0; x < x1; x++) base[y * (p->pitch / 2) + x] = c;
}
// location player locationexplored -> bool : what the map no longer covers in black
void __cdecl op_locationexplored(GameScript *vm)
{
    int a[2];
    if (!pop_ints(vm, a, 2)) return;
    VM_PUSH_LOCALVAL(vm, 1, lom_location_explored(a[0], a[1]) ? -1 : 0);
}
// getmousexy -> x y : where the mouse is, as a centred dialog of the 640x480 layout counts it
void __cdecl op_getmousexy(GameScript *vm)
{
    int p[2];
    GetCursorPos(p);
    VM_PUSH_LOCALVAL(vm, 1, p[0] - LOM_UI_X);
    VM_PUSH_LOCALVAL(vm, 1, p[1] - LOM_UI_Y);
}
