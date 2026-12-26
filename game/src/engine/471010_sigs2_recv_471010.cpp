#include "../../include/lom/unit.h"
#include "../../include/lom/lom.h"
#include "j1.h"
int J1Sigs2::f471010(unsigned char *m)
{
    void *data;
    int r = 1;
    if (f5338b2((LOM_UNSHIFTED("src/eng/471010_sigs2_recv_471010.cpp:7: +: object of unknown layout"), m + 0x108), &data, (LOM_UNSHIFTED("src/eng/471010_sigs2_recv_471010.cpp:7: +: object of unknown layout"), m + 0x101))) {
        r = 0;
        memcpy(m, data, *(unsigned *)((LOM_UNSHIFTED("src/eng/471010_sigs2_recv_471010.cpp:9: +: object of unknown layout"), m + 0x101)));
        *(int *)((LOM_UNSHIFTED("src/eng/471010_sigs2_recv_471010.cpp:10: +: object of unknown layout"), m + 0x10c)) = f2c4;
    }
    return r;
}
