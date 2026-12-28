#ifndef LOM_MODS_LIST_H
#define LOM_MODS_LIST_H

#include "mods.h"
#include <stddef.h>
#include <stdint.h>

enum { LOM_LIST_MAX = 16, LOM_LIST_BYTES = 64 << 10 };

typedef struct {
    char id[LOM_MOD_ID + 1];
    char name[128], author[128], credit[128], site[256], version[32], min_openlom[32], url[512];
    uint64_t size, installed_size;
    uint8_t sha256[32];
} lom_list_entry;

typedef struct {
    uint64_t serial;
    int count;
    lom_list_entry mods[LOM_LIST_MAX];
} lom_list;

/* Nothing of the list is used unless its last line is a signature of all the bytes before it. */
int lom_list_read(const char *text, size_t len, const uint8_t key[32], lom_list *out, char *why, size_t n);
/* Refuses a list older than the newest one this player has seen, and remembers a newer one. */
int lom_list_fresh(const char *mods, const lom_list *list, char *why, size_t n);
int lom_list_newer(const char *a, const char *b);
/* The version of an installed mod, or an empty string. */
void lom_list_installed(const char *mods, const char *id, char *version, size_t n);
int lom_list_url_ok(const char *url);

typedef struct lom_get lom_get;
/* Downloads with the system's curl, continuing what `to` already holds, and never past `limit` bytes. */
lom_get *lom_get_start(const char *url, const char *to, uint64_t limit, char *why, size_t n);
/* 0 while it runs, 1 when the file is down, -1 with the reason. */
int lom_get_poll(lom_get *get, uint64_t *have, char *why, size_t n);
void lom_get_end(lom_get *get);

/* Where the download of `entry` goes, making the folder. */
int lom_list_part(const char *mods, const lom_list_entry *entry, char *out, size_t n);
uint64_t lom_list_free_space(const char *folder);
/* Checks the downloaded file against the list, then adds it, or replaces the installed one. A mod this run is using is
   replaced at the next start. Returns 0 with the reason on failure. */
enum { LOM_LIST_ADDED = 1, LOM_LIST_UPDATED, LOM_LIST_AT_RESTART };
int lom_list_install(const char *mods, const lom_list_entry *entry, const char *part, int in_use, char *why, size_t n);

#endif
