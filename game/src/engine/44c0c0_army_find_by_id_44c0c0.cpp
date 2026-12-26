#include "../../include/lom/unit.h"
#include "../frozen/94780512b5cb7e09.h"
char *__stdcall army_find_by_id_44c0c0(int id, int *out)
{
    char *a = g_5ae974.f4fbed0(0);
    while (a) {
        int n = *(int *)(a + (152));
        for (int i = 0; i < n; i++) {
            if (*(int *)(a + (440) + ((lom_ix(i * 0x4c) - 0) / 76 * 120 + 0)) == id) {
                *out = i;
                return a;
            }
        }
        a = g_5ae974.f4fbed0(a);
    }
    return 0;
}
