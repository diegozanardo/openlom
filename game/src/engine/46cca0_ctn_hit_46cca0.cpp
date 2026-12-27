#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/sigs_api.h"
 
extern "C" __declspec(dllimport) int __stdcall PtInRect(const void *, int, int);
#include "../../include/lom/direct.h"
struct G4Rect { int left, top, right, bottom; };
int G4dsCtn::hit(int x, int y)
{
    for (int i = 0; i < count; i++) {
        G4Rect r;
        r.left = items[i].x + offx;
        r.top = items[i].y + offy;
        r.right = items[i].w + r.left;
        r.bottom = items[i].h + r.top;
        if (PtInRect(&r, x, y))
            return i;
    }
    return -1;
}
