#define inflate_fast lom_zlib_inflate_fast
#include "../../../third_party/zlib-1.0.7/inffast.c"

#include "../../../third_party/zlib-1.0.7/zutil.h"

uInt inflate_mask[17] = {
    0x0000,
    0x0001, 0x0003, 0x0007, 0x000f, 0x001f, 0x003f, 0x007f, 0x00ff,
    0x01ff, 0x03ff, 0x07ff, 0x0fff, 0x1fff, 0x3fff, 0x7fff, 0xffff
};

int lom_z_inflate_init(void *z, const char *version, int size) { return inflateInit_((z_streamp)z, version, size); }
int lom_z_inflate(void *z, int flush) { return inflate((z_streamp)z, flush); }
int lom_z_inflate_end(void *z) { return inflateEnd((z_streamp)z); }
int lom_z_deflate_init(void *z, int level, const char *version, int size) { return deflateInit_((z_streamp)z, level, version, size); }
int lom_z_deflate(void *z, int flush) { return deflate((z_streamp)z, flush); }
int lom_z_deflate_end(void *z) { return deflateEnd((z_streamp)z); }
