#include "../../include/lom/unit.h"
struct G11HA {
    G11HA() __asm__("__lom_thisret___ZN5G7Att7f49f230Ev");
    ~G11HA() __asm__("__lom_thisret___Z7op_noopP10GameScript");
    char p[0x64];
};
struct __attribute__((aligned(8))) G11HB {
    G11HB() __asm__("__lom_thisret___ZN4G9Nl7f4ef2c0Ev");
    ~G11HB();
    char p[8];
char lom_gap_0[8]; };
struct G11Hd {
    int f0; int  f4; int  f8; int  fc; int  f10; int  f14;
    G11HA a;
    G11HB b;
    void *f84;
    G11Hd();
    ~G11Hd();
};
G11Hd::G11Hd()
{
    f84 = 0;
    f0 = -1;
    f4 = -1;
    f8 = 0;
    f14 = 0;
    fc = -1;
    f10 = -1;
}
