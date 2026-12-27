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
int __cdecl unpack_bits(unsigned char *src, unsigned char *dst, int w, int h, unsigned stride, LOM_ADDR lut)
{
    int pad = stride - w;
    unsigned i = 0;
    do {
        int x = w;
        do {
            *dst++ = *(unsigned char *)((((*src >> ((((unsigned char)D1CUR->s1 & (unsigned char)i) * (char)D1CUR->s2) & 0x1f)) & D1CUR->mask) & 0xff) + lut);
            ( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/eng/4f42b0_unpack_bits_4f42b0.cpp:21: +=: step of unknown length" ) ; } } ) , src += ((D1CUR->s1 & i) == D1CUR->s1)) ;
            i++;
        } while (--x != 0);
        dst += pad;
    } while (--h != 0);
    return 0;
}
