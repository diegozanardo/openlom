#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
struct G10Ang {
#ifdef __LP64__
    void *p0;
#else
    int p0;
#endif
    float v;
    float angle_get_4f2bc0();
};
float G10Ang::angle_get_4f2bc0()
{
    return v;
}
