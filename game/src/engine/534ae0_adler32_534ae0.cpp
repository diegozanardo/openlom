#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

#define J4_DO1(buf, i) { s1 += buf[i]; s2 += s1; }
#define J4_DO2(buf, i) J4_DO1(buf, i) J4_DO1(buf, i + 1)
#define J4_DO4(buf, i) J4_DO2(buf, i) J4_DO2(buf, i + 2)
#define J4_DO8(buf, i) J4_DO4(buf, i) J4_DO4(buf, i + 4)
#define J4_DO16(buf) J4_DO8(buf, 0) J4_DO8(buf, 8)

extern "C" J4Ulg __cdecl adler32_534ae0(J4Ulg adler, const J4Byte *buf, J4Uint len)
{
    J4Ulg s1 = adler & 0xffff;
    J4Ulg s2 = (adler >> 16) & 0xffff;
    int k;

    if (buf == 0) return 1L;

    while (len > 0) {
        k = len < 5552 ? len : 5552;
        len -= k;
        while (k >= 16) {
            { s1 += buf[0]; s2 += s1; } { s1 += buf[0 + 1]; s2 += s1; } { s1 += buf[0 + 2]; s2 += s1; } { s1 += buf[0 + 2 + 1]; s2 += s1; } { s1 += (LOM_UNSHIFTED("src/eng/534ae0_adler32_534ae0.cpp:22: []: object of unknown layout"), buf[0 + 4]); s2 += s1; } { s1 += (LOM_UNSHIFTED("src/eng/534ae0_adler32_534ae0.cpp:22: []: object of unknown layout"), buf[0 + 4 + 1]); s2 += s1; } { s1 += (LOM_UNSHIFTED("src/eng/534ae0_adler32_534ae0.cpp:22: []: object of unknown layout"), buf[0 + 4 + 2]); s2 += s1; } { s1 += (LOM_UNSHIFTED("src/eng/534ae0_adler32_534ae0.cpp:22: []: object of unknown layout"), buf[0 + 4 + 2 + 1]); s2 += s1; } { s1 += (LOM_UNSHIFTED("src/eng/534ae0_adler32_534ae0.cpp:22: []: object of unknown layout"), buf[8]); s2 += s1; } { s1 += (LOM_UNSHIFTED("src/eng/534ae0_adler32_534ae0.cpp:22: []: object of unknown layout"), buf[8 + 1]); s2 += s1; } { s1 += (LOM_UNSHIFTED("src/eng/534ae0_adler32_534ae0.cpp:22: []: object of unknown layout"), buf[8 + 2]); s2 += s1; } { s1 += (LOM_UNSHIFTED("src/eng/534ae0_adler32_534ae0.cpp:22: []: object of unknown layout"), buf[8 + 2 + 1]); s2 += s1; } { s1 += (LOM_UNSHIFTED("src/eng/534ae0_adler32_534ae0.cpp:22: []: object of unknown layout"), buf[8 + 4]); s2 += s1; } { s1 += (LOM_UNSHIFTED("src/eng/534ae0_adler32_534ae0.cpp:22: []: object of unknown layout"), buf[8 + 4 + 1]); s2 += s1; } { s1 += (LOM_UNSHIFTED("src/eng/534ae0_adler32_534ae0.cpp:22: []: object of unknown layout"), buf[8 + 4 + 2]); s2 += s1; } { s1 += (LOM_UNSHIFTED("src/eng/534ae0_adler32_534ae0.cpp:22: []: object of unknown layout"), buf[8 + 4 + 2 + 1]); s2 += s1; };
            buf += 16;
            k -= 16;
        }
        if (k != 0) do {
            s1 += *buf++;
            s2 += s1;
        } while (--k);
        s1 %= 65521L;
        s2 %= 65521L;
    }
    return (s2 << 16) | s1;
}
