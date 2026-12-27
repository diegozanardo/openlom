#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../include/lom/lp64.h"
int G4CSndObj::f478b80(int id)
{
    int *p2;
    int i;
    int *p4;
    if (lom_cld(8, &(f13b4)) == 0)
        return 0;
    p2 = LOM_I2P(int *, LOM_P2I(this) + ( 624 ));
    for (i = 0, p4 = p2; i < 0x32; i++, p4 += 7) {
        if (*p4 == id)
            return 1;
    }
    for (i = 0, p4 = p2; i < 0x32; i++, p4 += 7) {
        if (*p4 == -1) {
            if (f478570(id, LOM_I2P(int *, LOM_P2I(this) + ( ( lom_ix ( i * 4 ) - 0 ) / 4 * 8 + 0 ) + ( 40 ))) != 0) {
                *LOM_I2P(int *, LOM_P2I(this) + i * 0x1c + ( 624 )) = ( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/eng/478b80_snd_478b80.cpp:18: st: integer of unknown width: some slots here are pointers" ) ; } } ) , id) ;
                return 1;
            }
            return 0;
        }
    }
    return 0;
}
