#include "../../include/lom/unit.h"
#include "../../include/lom/lom.h"
#include "j1.h"
void J1Sigs2::f470f70(unsigned char *m)
{
    char b1[100];
    char b2[500];
    sprintf(b1, "Type=%d", (LOM_UNSHIFTED("src/eng/470f70_sigs2_log_msg_470f70.cpp:7: []: object of unknown layout"), m[4]));
    sprintf(b2, "%d received unprocessed message from %x length %ld: %s\r\n", f120, *(int *)((LOM_UNSHIFTED("src/eng/470f70_sigs2_log_msg_470f70.cpp:8: +: object of unknown layout"), m + 0x108)), *(int *)((LOM_UNSHIFTED("src/eng/470f70_sigs2_log_msg_470f70.cpp:8: +: object of unknown layout"), m + 0x101)), b1);
    ((J1Dbg *)this)->f5047d0(b2);
}
