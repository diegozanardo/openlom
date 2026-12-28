#pragma once
#include <stddef.h>

/* Texts of the engine in another language: gs\openlom.txt in the game's scripts, one "English<TAB>translation" a line, cp1252. */
const char *lom_tr(const char *text);
/* Translates the quoted strings of a script. The result is the caller's to free, or NULL when nothing changed. */
char *lom_tr_script(const char *script, size_t len, size_t *out_len);
