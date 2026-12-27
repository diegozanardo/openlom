#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
struct __attribute__((aligned(8))) G8Bz {
    char p[0x34];
    ~G8Bz() __asm__("__lom_thisret___Z21art_clear_tail_42d4e0Pv");
char lom_gap_0[52]; };
struct G8Hq {
    int *p;
    ~G8Hq() __asm__("__lom_thisret___ZN4G8Hp7f4bede0Ev");
};
struct __attribute__((aligned(8))) G8Eb {
    char p[0x88];
    ~G8Eb() __asm__("__ZN5G11HdD1Ev");
char lom_gap_0[16]; };
struct __attribute__((aligned(8))) G8Ss {
    char p[0x684];
    ~G8Ss() __asm__("__ZN7G3ESessD1Ev");
char lom_gap_0[412]; };
struct __attribute__((aligned(8))) G8Xx {
    char p[0xe0];
    ~G8Xx() __asm__("__ZN5G11DtD1Ev");
char lom_gap_0[72]; };
struct G8TnD : G8Bz {
    G8Hq hp;
    char pad[0xd28 - 0x38];
    char lom_gap_0[16]; G8Eb arr[16];
    char pad2[0x15e0 - 0x15a8];
    G8Ss s;
    G8Xx x;
    ~G8TnD();
};
G8TnD::~G8TnD()
{
    ((G8Tn *)this)->f4bbe50();
}
