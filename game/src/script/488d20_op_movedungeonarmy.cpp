#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
struct OpsaDg {
    char pad0[0x1c];
    char lom_gap_0[28]; int loc;
    char lom_gap_1[4]; char pad1[0x8];
    char lom_gap_2[8]; int id;
    char lom_gap_3[4]; int pad1b;
    char lom_gap_4[4]; int flags;
    char lom_gap_5[4]; char pad2[0x1c];
    char lom_gap_6[28]; char *slots;
    char pad3[0x4];
    OpsaDg *first;
};
#ifdef __LP64__
#define OPSA_SLOT(o, i) (*(OpsaDg **)((o)->slots + (i) * 16 - 8))
#define OPSA_SLOTF(o, i) (*(unsigned *)((o)->slots + (i) * 16 - 12))
#else
#define OPSA_SLOT(o, i) (*(OpsaDg **)((o)->slots + (i) * 12 - 4))
#define OPSA_SLOTF(o, i) (*(unsigned *)((o)->slots + (i) * 12 - 8))
#endif
void __cdecl op_movedungeonarmy(GameScript *vm)
{
    int A, B, C, D;
    {
        int fx;
        float ff;
        ScriptValue v = vm->pop_inline();
        if (!script_value_decode(&v, &A, &fx, &ff)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        int fx;
        float ff;
        ScriptValue v = vm->pop_inline();
        if (!script_value_decode(&v, &B, &fx, &ff)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        int fx;
        float ff;
        ScriptValue v = vm->pop_inline();
        if (!script_value_decode(&v, &C, &fx, &ff)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = vm->pop_inline();
        if (!vmc_dec_int_tp(v.tag, v.i, &D)) {
            vm->raise_error(0xe);
            return;
        }
    }
    OpsaDg *to = (OpsaDg *)g_registry.find(D, 1);
    OpsaDg *from = (OpsaDg *)g_registry.find(B, 1);
    if (to == 0 || from == 0) return;
    if (C == 0) {
        if (A == 0) {
            if (from->first) {
                lom_delete((OpsaDel *)from->first);
                from->first = 0;
                from->flags |= 0x100;
            }
            if (to->first) {
                from->first = to->first;
                lom_cst(8, &(to->first->id),  (lom_cld(8, &(from->id))));
                from->flags &= ~0x100;
            }
        } else {
            if (from->slots) {
                if ((*(OpsaDg **)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:75: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:75: +: access through a polymorphic slot"), (from)->slots + (A) * 16) - 8)))) {
                    lom_delete_(((OpsaDel *)(*(OpsaDg **)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:76: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:76: +: access through a polymorphic slot"), (from)->slots + (A) * 16) - 8)))), 0);
                    (*(OpsaDg **)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:77: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:77: +: access through a polymorphic slot"), (from)->slots + (A) * 16) - 8))) = 0;
                    (*(unsigned *)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:78: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:78: +: access through a polymorphic slot"), (from)->slots + (A) * 16) - 12))) |= 1;
                }
                if (to->first) {
                    (*(OpsaDg **)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:81: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:81: +: access through a polymorphic slot"), (from)->slots + (A) * 16) - 8))) = to->first;
                    lom_cst(8, &((*(OpsaDg **)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:82: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:82: +: access through a polymorphic slot"), (from)->slots + (A) * 16) - 8)))->id),  (lom_cld(8, &(from->id))));
                    lom_cst(8, &((*(OpsaDg **)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:83: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:83: +: access through a polymorphic slot"), (from)->slots + (A) * 16) - 8)))->loc),  (lom_cld(8, &(from->loc))));
                    (*(unsigned *)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:84: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:84: +: access through a polymorphic slot"), (from)->slots + (A) * 16) - 12))) = (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:84: st: access through a polymorphic slot"), 0);
                }
            }
        }
        to->first = 0;
        to->flags |= 0x100;
    } else {
        if (to->slots == 0) return;
        if (A == 0) {
            if (from->first) {
                lom_delete((OpsaDel *)from->first);
                from->first = 0;
                from->flags |= 0x100;
            }
            if ((*(OpsaDg **)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:98: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:98: +: access through a polymorphic slot"), (to)->slots + (C) * 16) - 8)))) {
                from->first = (*(OpsaDg **)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:99: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:99: +: access through a polymorphic slot"), (to)->slots + (C) * 16) - 8)));
                lom_cst(8, &(from->first->id),  (lom_cld(8, &(from->id))));
                from->flags &= ~0x100;
            }
        } else {
            if ((*(OpsaDg **)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:104: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:104: +: access through a polymorphic slot"), (from)->slots + (A) * 16) - 8)))) {
                lom_delete_(((OpsaDel *)(*(OpsaDg **)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:105: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:105: +: access through a polymorphic slot"), (from)->slots + (A) * 16) - 8)))), 0);
                (*(OpsaDg **)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:106: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:106: +: access through a polymorphic slot"), (from)->slots + (A) * 16) - 8))) = 0;
                (*(unsigned *)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:107: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:107: +: access through a polymorphic slot"), (from)->slots + (A) * 16) - 12))) |= 1;
            }
            if ((*(OpsaDg **)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:109: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:109: +: access through a polymorphic slot"), (to)->slots + (C) * 16) - 8)))) {
                (*(OpsaDg **)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:110: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:110: +: access through a polymorphic slot"), (from)->slots + (A) * 16) - 8))) = (*(OpsaDg **)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:110: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:110: +: access through a polymorphic slot"), (to)->slots + (C) * 16) - 8)));
                lom_cst(8, &((*(OpsaDg **)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:111: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:111: +: access through a polymorphic slot"), (from)->slots + (A) * 16) - 8)))->id),  (lom_cld(8, &(from->id))));
                lom_cst(8, &((*(OpsaDg **)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:112: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:112: +: access through a polymorphic slot"), (from)->slots + (A) * 16) - 8)))->loc),  (lom_cld(8, &(from->loc))));
                (*(unsigned *)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:113: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:113: +: access through a polymorphic slot"), (from)->slots + (A) * 16) - 12))) = (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:113: st: access through a polymorphic slot"), 0);
            }
        }
        (*(OpsaDg **)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:116: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:116: +: access through a polymorphic slot"), (to)->slots + (C) * 16) - 8))) = 0;
        (*(unsigned *)((LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:117: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488d20_op_movedungeonarmy.cpp:117: +: access through a polymorphic slot"), (to)->slots + (C) * 16) - 12))) |= 1;
    }
}
