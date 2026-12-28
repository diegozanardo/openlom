#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/pooled_records.h"
extern "C" __declspec(dllimport) int __stdcall CreateDirectoryA(const char *, void *);
#include "../../include/lom/direct.h"
extern "C" int sprintf(char *, const char *, ...);
extern "C" void *fopen(const char *, const char *) __asm__("_lom_crt_fopen");
extern "C" int fclose(void *);
extern char g_5d22f0[];
extern char g_5572e4[];
extern char g_5572d8[];
extern char g_556168[];
extern int g_5af0f4;
struct G2dVObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void wr(void *fp);
};
struct G2dVArmy {
    G2dVObj *obj;
    char p04[0x38 - 4];
    int f38, f3c, f40, f44, f48, unit_count, f50, f54;
    char a58[0x2a0];
    char p2f8[0x78];
    int army_save_virtual_44c510(const char *name);
};
int G2dVArmy::army_save_virtual_44c510(const char *name)
{
    CreateDirectoryA(g_5572e4, 0);
    sprintf(g_5d22f0, g_5572d8, name);
    void *fp = fopen(g_5d22f0, g_556168);
    if (fp) {
        f539660(a58, 0x2a0, 1, fp);
        f539660(p2f8, 0x78, 1, fp);
        f539660(&f40, 4, 1, fp);
        f539660(&f44, 4, 1, fp);
        f539660(&f38, 4, 1, fp);
        obj->wr(fp);
        f539660(&f54, 4, 1, fp);
        f539660(&unit_count, 4, 1, fp);
        f539660(&f50, 4, 1, fp);
        f539660(&f48, 4, 1, fp);
        f539660(&g_5af0f4, 4, 1, fp);
        fclose(fp);
        return 1;
    }
    return 0;
}
