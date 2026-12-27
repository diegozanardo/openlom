#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
struct G2BSlot {
    int f525f10() __asm__("__ZN5G12Sl7f525f10Ev");
    int f415470() __asm__("__ZN5ArmyH14army_tu_415470Ev");
    int f521e50() __asm__("__ZN5G11Id10bit_521e50Ev");
    char pad[0xe8 - 0xc4 + 0x18];
};
struct G2BBarter : ArmyUnit {
    int barter_slot_ok_436bd0(int);
};
int G2BBarter::barter_slot_ok_436bd0(int a)
{
    char *b = (char *)this + ((lom_ix(a * 0x4c) - 0) / 76 * 120 + 0); char *s = b + (384);
    if (((G2BSlot *)s)->f525f10())
        return 0;
    if (*(unsigned char *)(b + (448)) & 1)
        return 0;
    if (((ArmyUnit *)this)->f4c1c50() == 1) {
        if (*(int *)((char *)this + (152)) == 1)
            return 0;
        if (!army_tu_415430()) {
            if (a == 0)
                return 0;
        } else if (((ArmyUnit *)this)->f436b50(a))
            return 0;
    }
    if (army_tu_4154a0() > 0) {
        if (((G2BSlot *)s)->f415470()) {
            if (ui_reset_then_set_436bb0(a))
                return 0;
        } else if (((G2BSlot *)s)->f521e50())
            return 0;
    }
    return 1;
}
