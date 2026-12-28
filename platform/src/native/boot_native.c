#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "lom_native.h"
#include "lom_mods.h"
#include "lom_platform.h"

static int on(void)
{
    static int v = -1;
    if (v < 0) v = getenv("LOM_BOOT_TRACE") != NULL;
    return v;
}

static unsigned ms(void)
{
    static uint64_t t0;
    uint64_t t = clock_gettime_nsec_np(CLOCK_UPTIME_RAW) / 1000000u;
    if (!t0) t0 = t;
    return (unsigned)(t - t0);
}

void lom_heap_guard_check_all(const char *when);
/* The message of the script error being reported: it is complete when it arrives here as a milestone. */
extern const char *lom_script_error_text;

void lom_boot_mark(const char *name)
{
    if (name == lom_script_error_text) {
        lom_script_error_text = NULL;
        lom_core_script_error(name);
    }
    lom_heap_guard_check_all(name);
    static char seen[32][48];
    static int n;
    if (!on()) return;
    for (int i = 0; i < n; i++)
        if (!strcmp(seen[i], name)) return;
    if (n < 32) snprintf(seen[n++], sizeof seen[0], "%s", name);
    fprintf(stderr, "milestone %6ums %s\n", ms(), name);
    fflush(stderr);
}

extern char g_584ae8[];
extern int lom_top_dialog(void *) __asm__("__ZN5G10Fd11find_4ffdd0Ev");
extern int lom_open_dialog(void *, unsigned) __asm__("__ZN5G10Kp10add_4ffcf0Ej");
extern int (*lom_mods_key)(void);

static int open_mods(void)
{
    int dialog = lom_mods_key_dialog(lom_top_dialog(g_584ae8));
    return dialog != -1 && lom_open_dialog(g_584ae8, (unsigned)dialog);
}

void lom_boot_keys(void)
{
    lom_mods_key = open_mods;
}

void lom_boot_frame(void)
{
    static unsigned n;
    n++;
    if (!on()) return;
    if (n == 1) lom_boot_mark("first present");
    if (n == 1 || n % 100 == 0) {
        fprintf(stderr, "milestone %6ums frame %u\n", ms(), n);
        fflush(stderr);
    }
}
