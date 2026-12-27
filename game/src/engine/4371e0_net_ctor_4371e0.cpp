#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/net/message_buffer.h"
#include "../../include/lom/direct.h"
G2BNet::G2BNet()
{
    f10c = 0;
    f110 = 0;
    f114 = 0;
    f40 = 0;
    InitializeCriticalSection(cs);
    f4c4eb0(0x1200);
}
