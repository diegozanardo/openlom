#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/session.h"
extern char g_579274[];
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
G2cNet *G2cNet::m449f70()
{
    f4b66c0();
    *(char **)this = g_54d548;
    G2C(int, 1068) = 0;
    G2C(int, 1204) = 0;
    G2C(int, 1208) = 0;
    G2C(int, 1200) = -1;
    strcpy((char *)this + (1072), g_579274);
    G2C(int, 1064) = 1;
    return this;
}
