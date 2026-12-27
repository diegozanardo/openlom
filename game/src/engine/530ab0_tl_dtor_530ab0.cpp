#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct D2Td {
    int f00;
    void *p;
    void f530ac0();
};
extern D2Td g_5d3820;
extern void __cdecl f53bce0(void *p);
void __cdecl tl_free_stub()
{
    g_5d3820.f530ac0();
}
void D2Td::f530ac0()
{
    if (p != 0)
        f53bce0(p);
}
