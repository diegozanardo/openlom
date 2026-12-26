#include "../../include/lom/unit.h"
#include "../frozen/14ba969ad97f47b8.h"
int G12Z10::f531e90(int a, int b)
{
    int w = f0c;
    int dx = a % w - b % w;
    int dy = a / w;
    dy -= b / w;
    return dx * dx + dy * dy;
}
