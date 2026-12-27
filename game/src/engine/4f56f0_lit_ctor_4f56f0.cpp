#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct __attribute__((aligned(8))) D1CeM {
    char p[0x20];
    D1CeM() __asm__("__lom_thisret___ZN4G12L7f52b240Ev");
    ~D1CeM() __asm__("__lom_thisret___ZN5G10Fp15free_ptr_4f56c0Ev");
char lom_gap_0[8]; };
struct D1CeA {
    char p[0xc];
    virtual void va();
    ~D1CeA() {}
char lom_gap_0[12]; };
struct D1Ce : D1CeA {
    D1CeM m;
    D1Ce();
    ~D1Ce();
    void f4f5750() __asm__("__ZN4G10I15obj_init_4f5750Ev");
    virtual void va();
};
D1Ce::D1Ce()
{
    f4f5750();
}
