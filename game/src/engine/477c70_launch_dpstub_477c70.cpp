#include "../../include/lom/unit.h"
#include <string.h>
#pragma intrinsic(strcpy, strcat)
extern "C" __declspec(dllimport) unsigned long __stdcall GetModuleFileNameA(void *, char *, unsigned long);
#include "../../include/lom/direct.h"
struct D1Sei {
    unsigned long cbSize, fMask;
    void *hwnd;
    const char *lpVerb, *lpFile, *lpParameters, *lpDirectory;
    int nShow;
    void *hInstApp;
    void *lpIDList;
    const char *lpClass;
    void *hkeyClass;
    unsigned long dwHotKey;
    void *hIcon;
    void *hProcess;
};
extern "C" __declspec(dllimport) int __stdcall ShellExecuteExA(D1Sei *);
extern char g_55aed8[], g_55aee0[], g_55aee4[], g_579274[];
int __cdecl launch_dpstub_477c70(char *args)
{
    char path[256];
    char cmd[256];
    D1Sei sei;
    if (GetModuleFileNameA(0, path, 0x100) == 0)
        return 0;
    strcpy(cmd, path);
    char *p = strrchr(path, 0x5c);
    if (p != 0)
        p[1] = 0;
    strcat(path, g_55aee4);
    sei.cbSize = 0x3c;
    sei.fMask = 0x40;
    strcat(cmd, g_55aee0);
    sei.hwnd = 0;
    strcat(cmd, args);
    sei.lpVerb = g_55aed8;
    sei.lpDirectory = g_579274;
    sei.lpFile = path;
    sei.lpParameters = cmd;
    sei.nShow = 0;
    sei.hInstApp = 0;
    sei.hProcess = 0;
    return ShellExecuteExA(&sei) != 0;
}
