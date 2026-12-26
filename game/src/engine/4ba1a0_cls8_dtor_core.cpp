#include "../../include/lom/unit.h"
struct Holder {
    virtual void v0();
    char pad[0x24];
    char lom_gap_0[36]; void *spr;
    ~Holder() __asm__("__ZN7Holder6D2Ev");
};
extern int g_584484;
struct C8 : Holder {
    virtual void v0();
    ~C8();
};
C8::~C8()
{
    g_584484 -= 0x58;
}
