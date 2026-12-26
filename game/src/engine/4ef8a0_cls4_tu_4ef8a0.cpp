#include "../../include/lom/unit.h"
struct GameScript;
struct O4ef8a0 {
    void m(GameScript *, int, void *) __asm__("__ZN10FieldTable7pop_idxEP10GameScriptiPv");
};
extern O4ef8a0 g_584790;
struct T4ef8a0 {
    void cls4_tu_4ef8a0(GameScript *a, int b) __asm__("__ZN7T4ef8a014cls4_tu_4ef8a0Eli");
};
void T4ef8a0::cls4_tu_4ef8a0(GameScript *a, int b)
{
    g_584790.m(a, b, this);
}
