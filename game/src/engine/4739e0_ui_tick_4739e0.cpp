#include "../../include/lom/unit.h"
#include "../frozen/8812f78e0e9e5d97.h"
#include "../../include/lom/direct.h"
void G4CUi::f4739e0()
{
    if (f38 == 1) {
        if (GetTickCount() - fb8 > fb0) {
            lom_cst ( 8 , & ( fb8 ) , ( GetTickCount()) ) ;
            f38 = 2;
        }
    } else if (f38 == 2) {
        if (GetTickCount() - fb8 > fb4)
            f473930();
    }
}
