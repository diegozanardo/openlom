#include "../../include/lom/unit.h"
#include "../../include/lom/game/video/events_video.h"
extern unsigned char g_5853f0;
extern int g_5853ec;
extern unsigned char g_585400;
extern int g_5853fc;
extern unsigned char g_5853f8;
extern int g_5853f4;
struct D2Sq {
    unsigned char *h;
    char p04[8];
    short pal[256];
    void smk_pal();
};
void D2Sq::smk_pal()
{
    int i;
    short *out;
    if (h != 0) {
        i = 0;
        out = (short *)((char *)this + (24));
        do {
            unsigned char *s = h;
            unsigned char r = s[i + 0x6c] >> g_5853f0;
            unsigned char g = s[i + 0x6d] >> g_5853f8;
            unsigned char bl = s[i + 0x6e] >> g_585400;
            int c = ((unsigned short)r << g_5853ec) + ((unsigned short)bl << g_5853fc) + ((unsigned short)g << g_5853f4);
            i += 3;
            *out = (short)c;
            out++;
        } while (i < 0x300);
    }
}
