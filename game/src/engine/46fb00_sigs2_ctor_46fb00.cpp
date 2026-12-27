#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/sigs_api.h"
 
G4dsSigs2::G4dsSigs2()
{
    for (int i = 0; i < 8; i++) {
        a3cc[i] = -1;
        a3ec[i] = -1;
    }
}
