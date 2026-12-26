#include "../../include/lom/unit.h"
#include "../frozen/8812f78e0e9e5d97.h"
void G4CBb::f47b4b0(int p)
{
    if (p != 0) {
        while (head != 0) {
            G4CLnk *n = head->next;
            head->f48ed70(-1);
            head = n;
        }
        ((G4CB5 *)tail)->f47b520();
        return;
    }
    ((G4CB6 *)tail)->f47b560();
}
