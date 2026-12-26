#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) E4bee20 {
    char p[0x88];
    void m(int) __asm__("__ZN4G8Bs7f4bee50Ei");
char lom_gap_0[16]; };
struct __attribute__((aligned(8))) T4bee20 {
    char p[0xda4];
    char lom_gap_0[76]; E4bee20 a[16];
    void cls4_helper_4bee20(int id);
};
void T4bee20::cls4_helper_4bee20(int id)
{
    for (int i = 0; i < 16; i++)
        a[i].m(id);
}
