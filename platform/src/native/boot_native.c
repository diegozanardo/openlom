#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "lom_native.h"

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
void lom_boot_mark(const char *name)
{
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
