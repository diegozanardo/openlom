#include "../../include/lom/unit.h"
#include "../frozen/2b769eecb08d716e.h"
#include "../../include/lom/lp64.h"
extern char g_5844c8[];
int __cdecl sy_call_cur_4bcae0(int a, int *b)
{
    if (*(lom_iptr *)&g_5844c8 == 0)
        return 0;
    return ((G8Sy *)*(lom_iptr *)&g_5844c8)->f50b880(a, b);
}
