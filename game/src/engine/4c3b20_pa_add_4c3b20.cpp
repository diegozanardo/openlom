#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
#include "../../include/lom/lp64.h"
int G8Pa::f4c3b20(lom_iptr a)
{
    int i = cnt;
    if (i < cap && data != 0) {
#ifdef __LP64__
        ( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/eng/4c3b20_pa_add_4c3b20.cpp:8: []: access through a polymorphic slot" ) ; } } ) , data[i] ) = LOM_I2P(char *, a);
        {
#else
        if (((G8Is *)(data + i))->f52c720(a) != 0) {
#endif
            lom_cst(8, &(cnt),  (cnt + 1));
            return i;
        }
    }
    return -1;
}
