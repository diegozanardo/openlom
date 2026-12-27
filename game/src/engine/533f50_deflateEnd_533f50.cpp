#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

extern "C" int __cdecl deflateEnd_533f50(J4ZStream *strm)
{
    int status;

    if (strm == 0 || strm->state == 0)
        return -2;

    status = strm->state->status;
    if (status != 42 && status != 113 && status != 666) {
        return -2;
    }
    if (strm->state->pending_buf)
        (*strm->zfree)(strm->opaque, (void *)(strm->state->pending_buf));
    if (strm->state->head)
        (*strm->zfree)(strm->opaque, (void *)(strm->state->head));
    if (strm->state->prev)
        (*strm->zfree)(strm->opaque, (void *)(strm->state->prev));
    if (strm->state->window)
        (*strm->zfree)(strm->opaque, (void *)(strm->state->window));

    (*strm->zfree)(strm->opaque, (void *)(strm->state));
    strm->state = 0;

    return status == 113 ? -3 : 0;
}
