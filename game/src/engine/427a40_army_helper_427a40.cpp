#include "../../include/lom/unit.h"
int __cdecl eng_fread(void *p, int size, int n, void *fp) __asm__("_lom_crt_fread");
int __cdecl h53a140(void *, int, int);
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
#include "../../include/lom/direct.h"
extern char g_555d54[];
struct Buf {
    char *data;
    int size;
    int army_helper_427a40(int *out, void *fp);
    int a(int) __asm__("__ZN7G1CRuns7f4277e0Ei");
};
int Buf::army_helper_427a40(int *out, void *fp)
{
    int n;
    eng_fread(&n, 4, 1, fp);
    if (n > 0) {
        int r = a(n);
        *out = r;
        if (r < 0) {
            h53a140(fp, n, 1);
            OutputDebugStringA(g_555d54);
            return 0;
        }
        eng_fread(data + r, 1, n, fp);
    }
    return 1;
}
