#pragma once

#include "res_mgr.h"
#include "rect4.h"
#include "gfx_surf.h"
#include "res_slot.h"
#include "win_rec.h"
#include "view_cam.h"

struct GameScript;
struct D5Ar;
struct L5Un;
struct G11Pq;

struct AppRgHead {
    int f00;
    int f04;
    int f08;
    int f0c;
    char *f10;
};

struct AppObj : ResMgr {
    char pad_000[368];
    struct { char b[100]; } f134;
    char pad_1d8[140];
    int f1ac;
    char pad_264[20];
    int f1b8;
    char pad_27c[4];
    struct { char b; } f1c0;
    char pad_281[191];
    void *f26c;
    char pad_348[8];
    struct { char b; } f278;
    char pad_351[1119];
    int f6b8;
    char pad_7b4[614];
    unsigned short f91a;
    union {
        unsigned f91c;
        struct {
            unsigned short pad_91c;
            unsigned short f91e;
        };
    };
    struct { char b[5500]; } f920;
    char pad_1fac[3908];
    ViewCam f2be8;
    char pad_end_view[143944 - 12000 - sizeof(ViewCam)];
    AppRgHead f22f08;
    Rect4 f22f1c;
    AppRgHead f22f2c;
    Rect4 f22f40;
    AppRgHead f22f50;
    Rect4 f22f64;
    AppRgHead f22f74;
    Rect4 f22f88;
    char pad_232e8[296];
    struct GameScript * f23090;
    char pad_23418[1056];
    int sel;
    union {
        ResSlot f232a8[8];
        struct {
            char pad_slot0[0x2e8];
            int f23590[1];
        };
    };
    char pad_2583c[56];
    int f252e0;
    char pad_25878[64];
    WinRec * f25318;
    char pad_258c0[944];
    WinRec * f255a0;
    char pad_255a8[187152 - 154744];
    int f2a698;

    int f47b4b0(int) __asm__("__ZN5G4CBb7f47b4b0Ei");
    GfxSurf *f4754c0() __asm__("__ZN6G4CGfx7f4754c0Ev");
    void f4755a0(GfxSurf *) __asm__("__ZN6G4CGfx7f4755a0EPi");
    void f500650(Rect4) __asm__("__lom_abi_9092bb7100");
    int move_cost_501520(D5Ar *, int) __asm__("__ZN4D5Mv16move_cost_501520EP4D5Ari");
    int ui_event_5017d0(int, int, int) __asm__("__ZN4L5Hc15ui_event_5017d0Eiii");
    void f500bf0(int, int) __asm__("__ZN5E3Cur18edge_scroll_500bf0Eii");
    void f5041a0(int, int) __asm__("__ZN4E4Cu7f5041a0Eii");
    void f500f40(int, int, int) __asm__("__ZN4D5Hv15ui_hover_500f40Eiii");
    void f501200(int, int, int) __asm__("__ZN4D5Hc15ui_click_501200Eiii");
    void f502eb0(int, int, int, int) __asm__("__ZN4E3Mw15mouse_up_502eb0Eiiii");
    void f503040(int) __asm__("__ZN4D1Us8ui_stateEi");
    int f501520(L5Un *, int) __asm__("__ZN4D5Mv16move_cost_501520EP4D5Ari");
    void ui_post_all_slots_5057a0(G11Pq *, unsigned, int *) __asm__("__ZN5G11Pa24ui_post_all_slots_5057a0EP5G11PqjPi");
    char *vm_pop_string_505f50(unsigned *) __asm__("__ZN5G11Vh20vm_pop_string_505f50EPj");
    int scene_switch_5000f0(int) __asm__("__ZN4D5Sc19scene_switch_5000f0Ei");
};

#ifdef __LP64__
static_assert(sizeof(AppRgHead) == 24, "");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(AppObj, f1b8) == 632, "");
static_assert(__builtin_offsetof(AppObj, f22f08) == 143944, "");
static_assert(__builtin_offsetof(AppObj, f22f08.f0c) == 143956 && __builtin_offsetof(AppObj, f22f08.f10) == 143960, "");
static_assert(__builtin_offsetof(AppObj, f22f1c) == 143968, "");
static_assert(__builtin_offsetof(AppObj, f22f2c) == 143984, "");
static_assert(__builtin_offsetof(AppObj, f22f50) == 144024 && __builtin_offsetof(AppObj, f22f74) == 144064, "");
static_assert(__builtin_offsetof(AppObj, f22f40) == 144008, "");
static_assert(__builtin_offsetof(AppObj, f22f64) == 144048, "");
static_assert(__builtin_offsetof(AppObj, f22f88) == 144088, "");
static_assert(__builtin_offsetof(AppObj, f23090) == 144400, "");
static_assert(__builtin_offsetof(AppObj, sel) == 145464, "");
static_assert(__builtin_offsetof(AppObj, f232a8) == 145468, "");
static_assert(__builtin_offsetof(AppObj, f252e0) == 153716, "");
static_assert(__builtin_offsetof(AppObj, f25318) == 153784, "");
static_assert(__builtin_offsetof(AppObj, f255a0) == 154736, "");
static_assert(__builtin_offsetof(AppObj, f2a698) == 187152, "");
static_assert(__builtin_offsetof(AppObj, f1ac) == 608, "");
static_assert(__builtin_offsetof(AppObj, f1b8) == 632, "");
static_assert(__builtin_offsetof(AppObj, f26c) == 832, "");
static_assert(__builtin_offsetof(AppObj, f6b8) == 1968, "");
static_assert(__builtin_offsetof(AppObj, f134) == 368, "");
static_assert(__builtin_offsetof(AppObj, f1c0) == 640, "");
static_assert(__builtin_offsetof(AppObj, f278) == 848, "");
static_assert(__builtin_offsetof(AppObj, f91a) == 2586, "");
static_assert(__builtin_offsetof(AppObj, f91c) == 2588, "");
static_assert(__builtin_offsetof(AppObj, f91e) == 2590, "");
static_assert(__builtin_offsetof(AppObj, f920) == 2592, "");
static_assert(__builtin_offsetof(AppObj, f2be8) == 12000, "");
static_assert(sizeof(ViewCam) + 12000 <= 143968, "");
#pragma clang diagnostic pop
#endif
