#include "../../include/lom/unit.h"
struct T47cc50 {
    char p[0x3c];
    char lom_gap_0[60]; T47cc50 *next;
    void clear() __asm__("__ZN7T47cb0014cls7_tu_47cb00Ev");
};
extern T47cc50 *g_58340c;
void __cdecl cls7_tu_47cc50(T47cc50 *e)
{
    e->clear();
    e->next = g_58340c;
    g_58340c = e;
}
