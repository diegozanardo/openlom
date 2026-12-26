#include "../../include/lom/unit.h"
#include "../frozen/02f398e8120d2871.h"
 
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
