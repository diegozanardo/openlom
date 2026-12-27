#include "../../include/lom/unit.h"
#include "../../include/lom/game/video/events_video.h"
extern int __cdecl d2_539e50(void (__cdecl *)(void));
void d2_533530() __asm__("__Z7exit_z9v");
void atexit_reg()
{
    d2_539e50(d2_533530);
}
