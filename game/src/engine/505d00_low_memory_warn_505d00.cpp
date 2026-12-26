#include "../../include/lom/unit.h"
extern "C" {
struct G11Ms {
    unsigned dwLength, dwMemoryLoad, dwTotalPhys, dwAvailPhys, dwTotalPageFile, dwAvailPageFile, dwTotalVirtual, dwAvailVirtual;
};
__declspec(dllimport) void __stdcall GlobalMemoryStatus(G11Ms *);
__declspec(dllimport) int __stdcall MessageBoxA(void *, const char *, const char *, unsigned);
}
#include "../../include/lom/direct.h"
extern char g_5d22f0[];
int __cdecl f53a090(char *buf, const char *fmt, ...);
#define N3HW unsigned
#define N3HP(x) ((void *)(unsigned long)(x))
struct __attribute__((aligned(8))) G11Lm {
    char p[0x26c];
    char lom_gap_0[4]; N3HW hwnd;
    void low_memory_warn_505d00(const char *caption, const char *a, const char *b);
};
void G11Lm::low_memory_warn_505d00(const char *caption, const char *a, const char *b)
{
    G11Ms ms;
    ms.dwLength = 0x20;
    GlobalMemoryStatus(&ms);
    unsigned total = ms.dwAvailPageFile + ms.dwAvailPhys;
    if (total < 100000000) {
        f53a090(g_5d22f0, "%s %d %s", a, total / 1000000, b);
        MessageBoxA(N3HP(hwnd), g_5d22f0, caption, 0);
    }
}
