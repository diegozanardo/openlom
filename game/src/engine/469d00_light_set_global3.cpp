#include "../../include/lom/unit.h"
struct G3DV3 {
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
    virtual void upd();
    void light_set_global3(int, int, int);
};
extern int g_557890, g_557894, g_557898;
void G3DV3::light_set_global3(int x, int y, int z)
{
    g_557890 = x;
    g_557894 = y;
    g_557898 = z;
    upd();
}
