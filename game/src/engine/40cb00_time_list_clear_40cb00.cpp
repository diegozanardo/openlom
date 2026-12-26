#include "../../include/lom/unit.h"
#include "../frozen/7f6918a98394cc00.h"
void G1BListC::f40cb00()
{
    G1BNodeC *n = head;
    while (n != 0) {
        G1BNodeC *c = n;
        n = c->next;
        f40caf0(c);
    }
    head = 0;
}
