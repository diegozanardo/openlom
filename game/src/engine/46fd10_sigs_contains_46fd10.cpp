#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/sigs_api.h"
extern "C" int __cdecl g4ds_cmp3(const char *, const char *, unsigned int) __asm__("_lom_crt_strncmp");
int sigs_contains(const char *a, const char *b)
{
    int found = 0;
    int i = 0;
    while (found == 0) {
        int n = (int)(strlen(a) - strlen(b));
        if (i >= n)
            break;
        if (g4ds_cmp3(a + i, b, strlen(b)) == 0)
            found = 1;
        i++;
    }
    return found;
}
