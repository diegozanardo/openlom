#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
struct Self : Entity {
    int bldg_fwd48_43de70(int a);
};
int Self::bldg_fwd48_43de70(int a)
{LOM_UNSHIFTED("src/vm/43f560_op_exitbuilding.cpp: view parted flow: T:E1Sv@src/eng/453ad0_load_state_453ad0.cpp + 0x0 as A:__ZN4Self17bldg_fwd48_43de70Ei:t");
    return stationed_army()->bldg_tu_43d520(a);
}
