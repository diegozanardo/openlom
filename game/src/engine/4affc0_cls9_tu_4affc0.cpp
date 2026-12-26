#include "../../include/lom/unit.h"
struct GameScript;
struct O4affc0 {
    void m(GameScript *, int, void *) __asm__("__ZN10FieldTable8push_idxEP10GameScriptiPv");
};
extern O4affc0 g_5839f0;
struct T4affc0 {
    void cls9_tu_4affc0(GameScript *a, int b) __asm__("__ZN7T4affc014cls9_tu_4affc0Eli");
};
void T4affc0::cls9_tu_4affc0(GameScript *a, int b)
{
    g_5839f0.m(a, b, this);
}
