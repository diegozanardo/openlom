#include "lom_tr.h"
#include "lom_storm.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_TEXTS 256
static struct { const char *from, *to; } T[MAX_TEXTS];
static int count;

static void load(void)
{
    int h = 0, got = 0;
    if (count || !lom_storm_SFileOpenFileEx(0, "gs\\openlom.txt", 0, &h)) return; /* the first call comes before gs.mpq is open */
    int size = lom_storm_SFileGetFileSize(h, 0);
    char *text = size > 0 ? calloc(1, (size_t)size + 1) : 0;
    if (text) lom_storm_SFileReadFile(h, text, size, &got, 0);
    lom_storm_SFileCloseFile(h);
    for (char *line = text ? strtok(text, "\r\n") : 0; line && count < MAX_TEXTS; line = strtok(0, "\r\n")) {
        char *tab = strchr(line, '\t');
        if (!tab) continue;
        *tab = 0;
        T[count].from = line;
        T[count++].to = tab + 1;
    }
}

static const char *find(const char *s, size_t n)
{
    load();
    for (int i = 0; i < count; i++)
        if (strlen(T[i].from) == n && !memcmp(T[i].from, s, n)) return T[i].to;
    return 0;
}

const char *lom_tr(const char *text)
{
    static char out[1024];
    const char *to = find(text, strlen(text)), *colon = strstr(text, ": ");
    if (to) return to;
    if (colon && (to = find(text, (size_t)(colon - text)))) {
        snprintf(out, sizeof out, "%s%s", to, colon);
        return out;
    }
    for (const char *sp = text; (sp = strchr(sp, ' ')); sp++) /* "Added *" stands for any name after it */
        for (int i = 0; i < count; i++) {
            size_t n = (size_t)(sp - text) + 1;
            if (strlen(T[i].from) != n + 1 || T[i].from[n] != '*' || memcmp(T[i].from, text, n)) continue;
            snprintf(out, sizeof out, "%s%s", T[i].to, sp + 1);
            return out;
        }
    return text;
}

char *lom_tr_script(const char *script, size_t len, size_t *out_len)
{
    load();
    if (!count) return 0;
    size_t longest = 0, n = 0, quotes = 0;
    for (int i = 0; i < count; i++) if (strlen(T[i].to) > longest) longest = strlen(T[i].to);
    for (size_t i = 0; i < len; i++) quotes += script[i] == '"';
    char *out = malloc(len + (quotes / 2 + 1) * longest + 1);
    if (!out) return 0;
    for (size_t i = 0; i < len;) {
        const char *end = script[i] == '"' ? memchr(script + i + 1, '"', len - i - 1) : 0;
        if (!end) { out[n++] = script[i++]; continue; }
        size_t size = (size_t)(end - script) - i - 1;
        const char *to = find(script + i + 1, size);
        const char *from = to ? to : script + i + 1;
        size_t m = to ? strlen(to) : size;
        out[n++] = '"';
        memcpy(out + n, from, m);
        n += m;
        out[n++] = '"';
        i += size + 2;
    }
    *out_len = n;
    return out;
}
