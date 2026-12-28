#ifndef LOM_MODS_ZIP_H
#define LOM_MODS_ZIP_H

#include <stddef.h>
#include <stdint.h>

/* A strict reader for mod zips: stored and deflated entries, no zip64, nothing encrypted and no links. */
typedef struct {
    char *name;
    int dir;
    uint32_t method, crc, packed, size, offset;
} lom_zip_entry;

typedef struct lom_zip lom_zip;

lom_zip *lom_zip_open(const char *path, char *why, size_t n);
int lom_zip_count(const lom_zip *z);
const lom_zip_entry *lom_zip_at(const lom_zip *z, int i);
/* Unpacks one file, at most `size` bytes of it, and checks its length and checksum. */
int lom_zip_read(lom_zip *z, int i, int (*put)(void *user, const void *data, size_t n), void *user);
void lom_zip_close(lom_zip *z);

#endif
