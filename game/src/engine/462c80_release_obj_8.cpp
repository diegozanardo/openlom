#include "../../include/lom/unit.h"
struct G3CDel {
    virtual void d(int);
};
struct G3CHold8 {
    int a, b;
    G3CDel *obj;
    void release_obj_8();
};
void G3CHold8::release_obj_8()
{
    if (obj != 0)
        obj->d(1);
}
