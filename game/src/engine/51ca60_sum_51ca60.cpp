#define LOM_VIEW_a01f9f7cbc91b602_784 p -> i
#define LOM_VIEW_a01f9f7cbc91b602_789 p -> i
#define LOM_VIEW_a01f9f7cbc91b602_826 p -> i
#define LOM_VIEW_a01f9f7cbc91b602_876 v . i
#define LOM_VIEW_a01f9f7cbc91b602_911 s [ n ] . tag = t
#define LOM_VIEW_a01f9f7cbc91b602_912 s [ n ] . i = p
#define LOM_VIEW_a01f9f7cbc91b602_947 p -> i
#include "../../include/lom/unit.h"
#ifdef __LP64__
#include "../frozen/a01f9f7cbc91b602.h"
#include "../../include/lom/types/c_G11U.h"
#endif
struct G11Y {
    int w[0x30];
#ifdef __LP64__
    int at(int i) { return (i >= 0 && i < 16) ? ((G9Ob *)this)->a1[i] : 0; }
#else
    int at(int i) { return (i >= 0 && i < 16) ? w[0x18 + i] : 0; }
#endif
};
struct G11Z : G11U {
    int sum_51ca60(G11Y *a, int mask);
};
int G11Z::sum_51ca60(G11Y *a, int mask)
{
    int s = 0;
    for (int i = 0; i < 16; i++) {
        if (mask & get_slot_51c9b0(i))
            s += a->at(i);
    }
    return s;
}
