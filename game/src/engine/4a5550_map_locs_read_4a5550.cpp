#include "../../include/lom/unit.h"
#include "../frozen/8fd097f790eb3f26.h"
#include "../../include/lom/lp64.h"
int G7Map::f4a5550(int *fp)
{
    int n;
    if (fp == 0)
        return 0;
    eng_fread(&n, 4, 1, fp);
    if (n != loc_count)
        return 0;
    int i = 0;
    if (0 < loc_count) {
        do {
            eng_fread((char *)LOM_LOCP(locs, i), 4, 1, fp);
            if ((char)i == -1)
                ((GameStateB9 *)&g_state)->f487730(fp);
            i++;
        } while (i < loc_count);
    }
    return 1;
}
