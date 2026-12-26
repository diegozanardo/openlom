#include "../../include/lom/unit.h"
#include "../frozen/8812f78e0e9e5d97.h"
void G4CPix::f474e70(unsigned *r, unsigned *g, unsigned *b, unsigned px)
{
    unsigned v = px & 0xffff;
    *r = ((v >> s904) << s908) & 0xff;
    *g = ((v >> s90c) << s910) & 0xff;
    *b = ((v >> s914) << s918) & 0xff;
}
