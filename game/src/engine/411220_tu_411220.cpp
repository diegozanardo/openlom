#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
extern GameScript *g_5a7b78;
struct __attribute__((aligned(8))) G1CGs411220 {
    char p00[0x47b8];
    char lom_gap_0[11048]; int mode;
    int tu_411220(int *p);
};
int G1CGs411220::tu_411220(int *p)
{
    if (mode != 1 || *p != 0) {
        for (int i = (LOM_UNSHIFTED("src/eng/411220_tu_411220.cpp:15: []: object of unknown layout"), p[3]) - 1; i >= 0; i--) {
            GameScript *vm = g_5a7b78;
            VM_PUSH_LOCALVAL(vm, 1, p[4 + i]);
        }
        g_5a7b78->exec_checked(( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/eng/411220_tu_411220.cpp:19: []: object of unknown layout" ) ; } } ) , p[1]) , LOM_SVI32(( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/eng/411220_tu_411220.cpp:19: []: object of unknown layout" ) ; } } ) , p[2] )), -( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/eng/411220_tu_411220.cpp:19: []: object of unknown layout" ) ; } } ) , p[3])) ;
    }
    return 1;
}
