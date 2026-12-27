#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/net/message_buffer.h"
#include "../../include/lom/direct.h"
G2BNet::~G2BNet()
{
    DeleteCriticalSection(cs);
    if (f10c)
        eng_dbg_free(f10c, eng_dbg_file, 0x3f6, 0);
}
