#include "../../include/lom/unit.h"
#include "../frozen/8fd097f790eb3f26.h"
#ifdef __LP64__
#include "../../include/lom/gsoff.h"
#endif
void __stdcall g7_4b6520(int a)
{
    g_5851a0 = a;
#ifdef __LP64__
    ((G7T2 *)((char *)&g_state + lom_gsoff(0x520)))->f4b1bc0(0);
#else
    ((G7T2 *)((char *)&g_state + 0x520))->f4b1bc0(0);
#endif
}
