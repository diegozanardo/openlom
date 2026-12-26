#include "../../include/lom/unit.h"
#include "../../include/lom/lom.h"
#include "j1.h"
#ifdef __LP64__
extern "C" void lom_ui_release_4717b0(void *obj);
J1Dt4717b0::~J1Dt4717b0()
{
    lom_ui_release_4717b0(this);
}
#else
J1Dt4717b0::~J1Dt4717b0()
{
    if (f170) {
        lom_delete(f170);
    }
}
#endif
