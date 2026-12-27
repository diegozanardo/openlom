#include "../../include/lom/unit.h"
#include "../../include/lom/game/units/unit_classes.h"
struct T47ccd0 {
    virtual void vp_();
    char p[0x40];
    char lom_gap_0[64]; int f44; char lom_gap_1[4]; int  f48; char lom_gap_2[4]; int  f4c;
    char q[0x64 - 0x50];
    int f64[2]; int  f6c; int  f70; int  f74; int  f78; int  f7c; int  f80;
    int bw(void *fp) __asm__("__ZN8PathMark5writeEPv");
};
struct Cls7 : T47ccd0 {
    virtual int vslot8(void *fp);
};
int Cls7::vslot8(void *fp)
{
    bw(fp);
    (LOM_UNSHIFTED("src/eng/47ccd0_cls7_write_47ccd0.cpp:16: io: file image of 4 bytes holds pointers (8 native)"), eng_fwrite(&f44, 4, 1, fp));
    (LOM_UNSHIFTED("src/eng/47ccd0_cls7_write_47ccd0.cpp:17: io: file image of 4 bytes holds pointers (8 native)"), eng_fwrite(&f48, 4, 1, fp));
    eng_fwrite(&f4c, 4, 1, fp);
    eng_fwrite(f64, 8, 1, fp);
    eng_fwrite(&f6c, 4, 1, fp);
    eng_fwrite(&f70, 4, 1, fp);
    eng_fwrite(&f74, 4, 1, fp);
    eng_fwrite(&f78, 4, 1, fp);
    eng_fwrite(&f7c, 4, 1, fp);
    eng_fwrite(&f80, 4, 1, fp);
    return 1;
}

__asm__(".weak_definition __ZTV4Cls7");
