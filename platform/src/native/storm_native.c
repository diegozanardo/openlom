#include "lom_platform.h"
#include "lom_native.h"
#include "lom_storm.h"

static volatile int g_suppress;

#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <execinfo.h>

#define GUARD_PRE 32
#define GUARD_POST 64
#define GUARD_BYTE 0xAB

struct guard_hdr {
    struct guard_hdr *prev, *next;
    const char *file;
    int line;
    unsigned size;
    void *bt[6];
    int nbt;
};

static struct guard_hdr *g_guard_head;
static int g_guard_on = -1;

static int guard_enabled(void)
{
    if (g_guard_on < 0) g_guard_on = getenv("LOM_HEAP_GUARD") != 0;
    return g_guard_on;
}

static int guard_check(struct guard_hdr *h, const char *when)
{
    unsigned char *post = (unsigned char *)(h + 1) + h->size;
    for (int i = 0; i < GUARD_POST; i++) {
        if (post[i] != GUARD_BYTE) {
            fprintf(stderr, "heap guard: overrun of %u-byte block from %s:%d at +%u (%s)\n", h->size, h->file ? h->file : "?", h->line, h->size + (unsigned)i, when);
            if (h->nbt > 0) {
                char **sym = backtrace_symbols(h->bt, h->nbt);
                for (int j = 0; sym && j < h->nbt; j++) fprintf(stderr, "  from %s\n", sym[j]);
                free(sym);
            }
            return 1;
        }
    }
    return 0;
}

void lom_heap_guard_check_all(const char *when)
{
    if (!guard_enabled()) return;
    for (struct guard_hdr *h = g_guard_head; h; h = h->next)
        if (guard_check(h, when)) {
            memset((unsigned char *)(h + 1) + h->size, GUARD_BYTE, GUARD_POST);
        }
}

void *lom_storm_SMemAlloc(unsigned bytes, const char *file, int line, unsigned flags)
{
    if (!guard_enabled()) return lom_game_smem_alloc(bytes, file, line, flags);
    struct guard_hdr *h = lom_game_smem_alloc((unsigned)sizeof(struct guard_hdr) + bytes + GUARD_POST, file, line, 0);
    if (!h) return 0;
    h->file = file;
    h->line = line;
    h->size = bytes;
    h->nbt = backtrace(h->bt, 6);
    h->prev = 0;
    h->next = g_guard_head;
    if (g_guard_head) g_guard_head->prev = h;
    g_guard_head = h;
    if (flags & 8) memset(h + 1, 0, bytes);
    memset((unsigned char *)(h + 1) + bytes, GUARD_BYTE, GUARD_POST);
    return h + 1;
}

int lom_storm_SMemFree(void *p, const char *file, int line, unsigned flags)
{
    if (!guard_enabled() || !p) return lom_game_smem_free(p, file, line, flags);
    struct guard_hdr *h = (struct guard_hdr *)p - 1;
    guard_check(h, "free");
    if (h->prev) h->prev->next = h->next; else g_guard_head = h->next;
    if (h->next) h->next->prev = h->prev;
    return lom_game_smem_free(h, file, line, flags);
}

int lom_storm_SErrSuppressErrors(int on)
{
    int old = g_suppress;
    g_suppress = on != 0;
    return old;
}

int lom_native_SFileOpenArchive(const char *name, int priority, int flags, int *out)
{
    int r = lom_storm_SFileOpenArchive(name, priority, flags, out);
    if (r) lom_boot_mark("MPQ opened");
    return r;
}
