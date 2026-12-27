#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"
#include "../../include/lom/game/files/zlib_inflate.h"

int __cdecl f538770(J4Huft *, J4ZStreamI *) __asm__("_inflate_trees_free_538770");

extern "C" int __cdecl huft_build_538000(J4Uint *b, J4Uint n, J4Uint s, const J4Uint *d, const J4Uint *e, J4Huft **t, J4Uint *m, J4ZStreamI *zs)
{
    J4Uint a;
    J4Uint c[16];
    J4Uint f;
    int g;
    int h;
    register J4Uint i;
    register J4Uint j;
    register int k;
    int l;
    J4Uint mask;
    register J4Uint *p;
    J4Huft *q;
    struct J4Huft r;
    J4Huft *u[15];
    J4Uint v[288];
    register int w;
    J4Uint x[16];
    J4Uint *xp;
    int y;
    J4Uint z;

    p = c;
    *p++ = 0; *p++ = 0; *p++ = 0; *p++ = 0;
    *p++ = 0; *p++ = 0; *p++ = 0; *p++ = 0;
    *p++ = 0; *p++ = 0; *p++ = 0; *p++ = 0;
    *p++ = 0; *p++ = 0; *p++ = 0; *p++ = 0;
    p = b;
    i = n;
    do {
        c[*p++]++;
    } while (--i);
    if (c[0] == n) {
        *t = (J4Huft *)0;
        *m = 0;
        return 0;
    }

    l = *m;
    for (j = 1; j <= 15; j++)
        if (c[j])
            break;
    k = j;
    if ((J4Uint)l < j)
        l = j;
    for (i = 15; i; i--)
        if (c[i])
            break;
    g = i;
    if ((J4Uint)l > i)
        l = i;
    *m = l;

    for (y = 1 << j; j < i; j++, y <<= 1)
        if ((y -= c[j]) < 0)
            return -3;
    if ((y -= c[i]) < 0)
        return -3;
    c[i] += y;

    x[1] = j = 0;
    p = c + 1;
    xp = x + 2;
    while (--i) {
        *xp++ = (j += *p++);
    }

    p = b;
    i = 0;
    do {
        if ((j = *p++) != 0)
            v[x[j]++] = i;
    } while (++i < n);
    n = x[g];

    x[0] = i = 0;
    p = v;
    h = -1;
    w = -l;
    u[0] = (J4Huft *)0;
    q = (J4Huft *)0;
    z = 0;

    for (; k <= g; k++) {
        a = c[k];
        while (a--) {
            while (k > w + l) {
                h++;
                w += l;

                z = g - w;
                z = z > (J4Uint)l ? l : z;
                if ((f = 1 << (j = k - w)) > a + 1) {
                    f -= a + 1;
                    xp = c + k;
                    if (j < z)
                        while (++j < z) {
                            if ((f <<= 1) <= *++xp)
                                break;
                            f -= *xp;
                        }
                }
                z = 1 << j;

                if ((q = (J4Huft *)(*zs->zalloc)(zs->opaque, z + 1, sizeof(J4Huft))) == 0) {
                    if (h)
                        f538770(u[0], zs);
                    return -4;
                }
                *t = q + 1;
                *(t = &(q->v.next)) = 0;
                u[h] = ++q;

                if (h) {
                    x[h] = i;
                    r.bits = (J4Byte)l;
                    r.exop = (J4Byte)j;
                    r.v.next = q;
                    j = i >> (w - l);
                    u[h - 1][j] = r;
                }
            }

            r.bits = (J4Byte)(k - w);
            if (p >= v + n)
                r.exop = 128 + 64;
            else if (*p < s) {
                r.exop = (J4Byte)(*p < 256 ? 0 : 32 + 64);
                r.v.base = *p++;
            } else {
                r.exop = (J4Byte)(e[*p - s] + 16 + 64);
                r.v.base = d[*p++ - s];
            }

            f = 1 << (k - w);
            for (j = i >> w; j < z; j += f)
                q[j] = r;

            for (j = 1 << (k - 1); i & j; j >>= 1)
                i ^= j;
            i ^= j;

            mask = (1 << w) - 1;
            while ((i & mask) != x[h]) {
                h--;
                w -= l;
                mask = (1 << w) - 1;
            }
        }
    }

    return y != 0 && g != 1 ? -5 : 0;
}
