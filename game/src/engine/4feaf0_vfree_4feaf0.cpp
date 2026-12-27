#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void *, unsigned long, unsigned long);
#include "../../include/lom/direct.h"
struct G10Vf {
    char p[0x128];
    char lom_gap_0[56]; void *m;
    void vfree_4feaf0();
};
void G10Vf::vfree_4feaf0()
{
    if (m != 0)
        VirtualFree(m, 0, 0x8000);
}
