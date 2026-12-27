#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/sigs_api.h"
 
int G4dsCtn::compact()
{
    for (int i = 0; i < count; i++) {
        if (items[i].qty > 0)
            continue;
        int j;
        for (j = i + 1; j < count; j++)
            if (items[j].qty >= 1) {
                swapspots(i, j);
                break;
            }
    }
    return 1;
}
