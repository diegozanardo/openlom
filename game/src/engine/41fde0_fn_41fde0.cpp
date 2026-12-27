#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Ob {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual int owner();
    int kind;
    char lom_gap_0[4]; char p08[0x28 - 8];
    char lom_gap_1[32]; int v28;
    char lom_gap_2[4]; char p2c[4];
    char lom_gap_3[4]; unsigned flags;
    char lom_gap_4[4]; char p34[0x44 - 0x34];
    char lom_gap_5[16]; Ob *o44;
    Ob *o48;
    char p4c[0x58 - 0x4c];
    char lom_gap_6[12]; int v58;
};
extern int g_5a9dc8;
struct Self {
    char p00[8];
    char lom_gap_0[8]; Ob **items;
    char p0c[0xc];
    char lom_gap_1[12]; int last;
    char lom_gap_2[4]; char p1c[8];
    char lom_gap_3[8]; int first;
    int go(int who, int from) __asm__("__ZN4Self2goEii$fa895c1a");
};
int Self::go(int who, int from)
{
    int found = -1;
    int lo, hi, i;
    Ob *o;
    if (items == 0)
        return -1;
    lo = lom_cld(8, &(first));
    hi = from + 1;
    if (hi > last)
        hi = lo;
    for (i = hi; i <= last; i++) {
        o = items[i];
        if (o == 0)
            continue;
        if (o->kind == 0) {
            if ((int)o->o48 == who && (~o->flags & 0x100) != 0) {
                found = i;
                break;
            }
        } else if (o->kind == 2) {
            if (o->owner() == who && o->o48 != 0) {
                found = lom_cld(8, &(o->v28));
                break;
            }
        } else if (o->kind == 3) {
            if (o->owner() == who && o->o44 != 0) {
                found = lom_cld(8, &(o->v28));
                break;
            }
        } else if (o->kind == 1) {
            if (o->owner() == who && lom_cld(8, &(o->v58)) != 0) {
                found = lom_cld(8, &(o->v28));
                break;
            }
        }
    }
    if (found != -1)
        return found;
    for (i = lo; i <= hi; i++) {
        o = items[i];
        if (o == 0)
            continue;
        if (o->kind == 0) {
            if ((int)o->o48 == who && (~o->flags & 0x100) != 0) {
                g_5a9dc8 = i;
                return i;
            }
        } else if (o->kind == 2) {
            if (o->owner() == who && o->o48 != 0)
                return o->o48->v28;
        } else if (o->kind == 3) {
            if (o->owner() == who && o->o44 != 0)
                return o->o44->v28;
        } else if (o->kind == 1) {
            if (o->owner() == who && lom_cld(8, &(o->v58)) != 0)
                return o->v28;
        }
    }
    return found;
}
