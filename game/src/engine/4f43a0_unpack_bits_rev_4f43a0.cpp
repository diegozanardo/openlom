#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_d4bm.h"
#ifdef __LP64__
#define LOM_ADDR __INTPTR_TYPE__
#else
#define LOM_ADDR int
#endif
extern D4Bm *volatile g_584aa8;
extern D4Bm g_573288;
#define D1CUR (g_584aa8 != 0 ? g_584aa8 : &g_573288)
int __cdecl unpack_bits_rev(unsigned char *src, LOM_ADDR dst, int w, int h, unsigned stride, LOM_ADDR lut)
{
    int adv = stride + w;
    unsigned i = 0;
    unsigned char *p = (unsigned char *)(dst - 1 + w);
    do {
        int x = w;
        do {
            *p-- = *(unsigned char *)((((*src >> ((((unsigned char)D1CUR->s1 & (unsigned char)i) * (char)D1CUR->s2) & 0x1f)) & D1CUR->mask) & 0xff) + lut);
            ( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/eng/4f43a0_unpack_bits_rev_4f43a0.cpp:22: +=: step of unknown length" ) ; } } ) , src += ((D1CUR->s1 & i) == D1CUR->s1)) ;
            i++;
        } while (--x != 0);
        p += adv;
    } while (--h != 0);
    return 0;
}
