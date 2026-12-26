#include "../../include/lom/unit.h"
struct R49d840 {
    int v[4];
};
extern int(__stdcall *g_54d298)(R49d840 *, int, int);
#include "../../include/lom/direct.h"
struct T49d840 {
    void g(R49d840 *, int, int) __asm__("__ZN4I5Sw7sw_rectEPiii");
    int core_pt_in_rect_49d840(int x, int y, int a, int b);
};
int T49d840::core_pt_in_rect_49d840(int x, int y, int a, int b)
{
    R49d840 r;
    g(&r, a, b);
    return g_54d298(&r, x, y);
}
