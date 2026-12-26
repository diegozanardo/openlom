#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/b5df001a05084232.h"
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void *);
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
#include "../../include/lom/direct.h"
extern char g_556068[];
void G2BNet::f437fb0(int **p)
{
    EnterCriticalSection(cs);
    if (f40 == 1) {
        if (p == 0)
            OutputDebugStringA(g_556068);
        else {
            int i = 0;
            if (f110 > 0) {
                do {
                    int *r = (int *)((char *)f10c + i * 16);
                    i++;
                    r[2] = (*p)[r[1]];
                } while (i < f110);
            }
        }
        f40 = 2;
    }
    LeaveCriticalSection(cs);
}
