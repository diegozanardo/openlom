#include "../../include/lom/unit.h"
struct G3DV18 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void upd();
    int pad[5];
    int a, b, c, d;
    void light_set_rect_18(int, int, int, int);
};
void G3DV18::light_set_rect_18(int x, int y, int z, int w)
{
    a = x;
    b = y;
    c = z;
    d = w;
    upd();
}
