#include "../../include/lom/unit.h"
#include "../frozen/2b769eecb08d716e.h"
int G8Pa::f4c3b60(int i)
{
    if (i >= 0 && i < cnt && data != 0) {
        int *p = f4c3b00(i);
        if (p != 0 && ((G8Is *)p)->f4c3980() != 0)
            return 1;
    }
    return 0;
}
