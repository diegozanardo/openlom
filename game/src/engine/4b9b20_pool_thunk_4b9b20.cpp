#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
#include "../../include/lom/types/c_G8Hr.h"
struct G8Hr : G8Hr_c {
    int h;
    void pool_thunk_4b9b20();
};
void G8Hr::pool_thunk_4b9b20()
{
    pool_release_ref_4b9b30();
}
