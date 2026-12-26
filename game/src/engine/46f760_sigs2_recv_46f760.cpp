#include "../../include/lom/unit.h"
#include "../../include/lom/lom.h"
#include "j1.h"
#include "../../include/lom/direct.h"
int J1Sigs2::f46f760(unsigned char *m)
{
    int r;
    OutputDebugStringA("CSigs::ReceiveNetworkMessage() called: ERROR!\r\n");
    int n = ((J1Ni4eb170 *)g_5831dc)->f4eb170((char *)m, 0x105, (int *)((LOM_UNSHIFTED("src/eng/46f760_sigs2_recv_46f760.cpp:8: +: object of unknown layout"), m + 0x108)));
    if (n > 0) {
        r = 0;
        *(int *)((LOM_UNSHIFTED("src/eng/46f760_sigs2_recv_46f760.cpp:11: +: object of unknown layout"), m + 0x10c)) = f2c4;
        ++*(int *)((LOM_UNSHIFTED("src/eng/46f760_sigs2_recv_46f760.cpp:12: +: object of unknown layout"), m + 0x108));
        *(int *)((LOM_UNSHIFTED("src/eng/46f760_sigs2_recv_46f760.cpp:13: +: object of unknown layout"), m + 0x101)) = n;
    } else {
        r = 1;
    }
    return r;
}
