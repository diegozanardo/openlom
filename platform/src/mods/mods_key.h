#ifndef LOM_MODS_KEY_H
#define LOM_MODS_KEY_H

#include "lom_platform.h"

/* Nonzero when the message is openlom's Ctrl+M: the caller drops it before any translation or script sees it. */
static inline int lom_mods_take_key(unsigned message, uintptr_t key, int ctrl, int alt, int (*open)(void), int *held)
{
    if (key != 'M') return 0;
    if (message == LOM_WM_KEYDOWN) {
        if (!*held && !(ctrl && !alt && open && open())) return 0;
        *held = 1;
        return 1;
    }
    if (message != LOM_WM_KEYUP || !*held) return 0;
    *held = 0;
    return 1;
}

#endif
