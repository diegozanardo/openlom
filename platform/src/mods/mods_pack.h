#ifndef LOM_MODS_PACK_H
#define LOM_MODS_PACK_H

#include <stddef.h>
#include <stdint.h>

/* Builds one of a package's archives at `out`, which must not exist, from the player's own archive `original`, which is
   only read. Returns 0 with the reason in `why`, having left nothing at `out`. */
int lom_mods_pack_archive(const char *original, const uint8_t *recipe, size_t recipe_len, const uint8_t *zst, size_t zst_len,
                          const char *out, char *why, size_t n);

#endif
