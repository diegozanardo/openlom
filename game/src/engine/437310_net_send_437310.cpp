#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/b5df001a05084232.h"
int G2BNet::f437310(int a, int id, int c, unsigned d)
{
    void *p = g_5ae974.f4f6000(id);
    int z = 0;
    if (p == (void *)z)
        return 0;
    G2BMsg m;
    m.a[0] = a;
    m.a[4] = z;
    m.a[6] = z;
    m.a[1] = id;
    m.a[2] = c;
    m.a[3] = d & 0xffffff00;
    m.a[8] = -1;
    return f4c5020(&m, 0x24);
}
