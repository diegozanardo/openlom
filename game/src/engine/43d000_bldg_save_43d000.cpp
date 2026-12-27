#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124,128,132,136,140,144,148};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124,128,132,136,140,144,148};
#include "../../include/lom/game/units/unit_classes.h"
extern "C" int __cdecl eng_fwrite(void *, int, int, void *) __asm__("_lom_crt_fwrite");
struct V {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(void *);
};
struct Self {
    virtual void vp_();
    void c(void *) __asm__("__ZN8PathMark5writeEPv");
};
struct BldgC : Self {
    virtual int vslot8(void *fp);
};
int BldgC::vslot8(void *fp)
{
    int b;
    int a;
    c(fp);
    a = 0x44;
    eng_fwrite(&a, 4, 1, fp);
#ifdef __LP64__
    {
        int img[0x44 / 4];
        for (int i = 0; i < 0x44 / 4; i++)
            img[i] = (LOM_UNSHIFTED("src/eng/43d000_bldg_save_43d000.cpp:32: rd: integer of unknown width: some slots here are pointers"), *(int *)((char *)this + (152) + (lom_cm(lom_cv0, lom_cs0, 38, 76 + lom_ix(i * 4)) - 152)));
        eng_fwrite(img, 0x44, 1, fp);
    }
#else
    eng_fwrite(&PF(this, int, 0x4c), 0x44, 1, fp);
#endif
    ( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/eng/43d000_bldg_save_43d000.cpp:38: io: file image of 4 bytes holds pointers (8 native)" ) ; } } ) , eng_fwrite(&PF(this, int, 288), 4, 1, fp)) ;
    b = PF(this, V *, 144) != 0;
    eng_fwrite(&b, 4, 1, fp);
    if (PF(this, V *, 144))
        PF(this, V *, 144)->v8(fp);
    ( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/eng/43d000_bldg_save_43d000.cpp:43: io: file image of 4 bytes holds pointers (8 native)" ) ; } } ) , eng_fwrite(&PF(this, int, 136), 4, 1, fp)) ;
    return 1;
}

__asm__(".weak_definition __ZTV5BldgC");
