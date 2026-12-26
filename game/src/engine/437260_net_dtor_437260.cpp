#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/b5df001a05084232.h"
#include "../../include/lom/direct.h"
G2BNet::~G2BNet()
{
    DeleteCriticalSection(cs);
    if (f10c)
        eng_dbg_free(f10c, eng_dbg_file, 0x3f6, 0);
}
