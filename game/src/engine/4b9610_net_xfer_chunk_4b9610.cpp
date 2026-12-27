#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/surfaces.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
struct D4ZsLp {
    char *next_in;
    int avail_in;
    unsigned long w8;
    char *next_out;
    int avail_out;
    unsigned long total_out;
    char *msg;
    void *state;
    void *w20, *w24, *opaque;
    int data_type;
    unsigned long adler, reserved;
};
#define D4Zs D4ZsLp
#else
struct D4Zs { char *next_in; int avail_in; int w8; char *next_out; int avail_out; char pad[0x20 - 0x14]; int w20, w24; };
#endif
struct D4XfNt { int f4b7dd0() __asm__("__ZN3G8N7f4b7dd0Ev"); void f5047d0(const char *msg) __asm__("__ZN4G10N10nop_5047d0Ei"); };
struct D4Xf {
    char p[0x10];
    char lom_gap_0[4]; int f10;
    char q[0x4b2c - 0x14];
    D4XfNt *net;
    char *f4b9570(unsigned char a, short b) __asm__("__lom_abi_18f62d0dd8");
    void f4b7760(int a, int b, int c) __asm__("__ZN10E2Gs4b776019net_prog_set_4b7760Eici");
    int net_xfer_chunk_4b9610(lom_iptr a);
};
extern "C" void *f539610(const char *name, const char *mode);
extern "C" int f536cb0(D4Zs *z, const char *ver, int sz);
extern "C" int f536cd0(D4Zs *z, int flush);
extern "C" int f536b50(D4Zs *z);
#ifdef __LP64__
static D4Zs lom_zs_583eb8;
#define g_583eb8 lom_zs_583eb8
extern "C" int lom_z_inflate_init(void *, const char *, int);
extern "C" int lom_z_inflate(void *, int);
extern "C" int lom_z_inflate_end(void *);
#define f536cb0(z, v, n) lom_z_inflate_init((z), (v), (int)sizeof(D4Zs))
#define f536cd0(z, f) lom_z_inflate((z), (f))
#define f536b50(z) lom_z_inflate_end(z)
#else
extern D4Zs g_583eb8;
#endif
extern char g_583af8[];
extern int g_584460, g_584464, g_584468;
int D4Xf::net_xfer_chunk_4b9610(lom_iptr a)
{
    char *p = (char *)a;
    char *name = f4b9570(p[0], *(short *)(p + 2));
    a = -5;
    void *fp;
    if (*(int *)((LOM_UNSHIFTED("src/eng/4b9610_net_xfer_chunk_4b9610.cpp:57: +: object of unknown layout"), p + 4)) != 0) {
        if (*(int *)((LOM_UNSHIFTED("src/eng/4b9610_net_xfer_chunk_4b9610.cpp:58: +: object of unknown layout"), p + 8)) == 0) {
            g_state.net_xfer_done_4828d0(p[0], *(short *)(p + 2));
            g_584460 = f536b50(&g_583eb8);
            if (p[0] != 'M') return 1;
            if (net != 0) {
                int id = net->f4b7dd0();
                f4b7760(100, 0, id);
                return 1;
            }
            f4b7760(100, 0, 1);
            return 1;
        }
        fp = f539610(name, "ab");
    } else {
        f10 = 1;
        fp = f539610(name, "wb");
        g_583eb8.next_in = ( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/eng/4b9610_net_xfer_chunk_4b9610.cpp:74: +: object of unknown layout" ) ; } } ) , p + 0x10) ;
        g_584464 = 0xf0;
        g_583eb8.avail_in = *(int *)(( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/eng/4b9610_net_xfer_chunk_4b9610.cpp:76: +: object of unknown layout" ) ; } } ) , p + 8)) ;
        g_583eb8.next_out = g_583af8;
        g_583eb8.avail_out = 0xf0;
        g_583eb8.w20 = 0;
        g_583eb8.w24 = 0;
        g_584460 = f536cb0(&g_583eb8, "1.0.7", 0x38);
        if (p[0] == 'M') {
            int id = net == 0 ? 1 : net->f4b7dd0();
            f4b7760(0, 0, id);
        }
        a = -5;
    }
    if (fp == 0) {
        if (net != 0) net->f5047d0("Error: Failed to create xfer file");
        f536b50(&g_583eb8);
        return 0;
    }
    g_583eb8.next_in = ( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/eng/4b9610_net_xfer_chunk_4b9610.cpp:93: +: object of unknown layout" ) ; } } ) , p + 0x10) ;
    g_584468 = g_584464;
    g_583eb8.avail_in = *(int *)(( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/eng/4b9610_net_xfer_chunk_4b9610.cpp:95: +: object of unknown layout" ) ; } } ) , p + 8)) ;
    g_584460 = 0;
    while (g_584460 != 1) {
        g_584460 = f536cd0(&g_583eb8, 2);
        g_584468 = g_584468 - g_583eb8.avail_out;
        (LOM_UNSHIFTED("src/eng/4b9610_net_xfer_chunk_4b9610.cpp:100: io: block of unknown length or place over widened slots"), eng_fwrite(g_583af8, g_584468, 1, fp));
        g_583eb8.next_out = g_583af8;
        g_583eb8.avail_out = g_584464;
        g_584468 = g_584464;
        if (p[0] == 'M') {
            int w = *(int *)((LOM_UNSHIFTED("src/eng/4b9610_net_xfer_chunk_4b9610.cpp:105: +: object of unknown layout"), p + 0xc));
            if (w - a >= 5) {
                int id = net == 0 ? 1 : net->f4b7dd0();
                a = w;
                f4b7760(w, 0, id);
            }
        }
        if (g_584460 == -5) break;
    }
    eng_free(fp);
    return 1;
}
