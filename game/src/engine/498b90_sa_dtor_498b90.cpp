#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
G6Sa::~G6Sa()
{
    for (int i = 0; i < 20; i++) {
        if (p[i] != 0) {
            lom_delete(p[i]);
            p[i] = 0;
        }
    }
}
