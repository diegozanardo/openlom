#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c4.h"
extern int g_573428;
char *__cdecl f53a560(char *, char *);
int __cdecl f504f00(int, int);
#define W4C4_STRPOP(g, v, dst) \
    do { \
        int _e = (g)->error_code; \
        (g)->error_code = 0; \
        (g)->error_aux = 0; \
        if (_e != 0) { \
            dst = 0; \
        } else if ((char)(v).tag != 8) { \
            (g)->throw_error(0xe); \
            dst = 0; \
        } else { \
            dst = (v).s; \
        } \
    } while (0)
void __cdecl op_runestring(GameScript *vm)
{
    float scr;
    ScriptValue v;
    int pct, i, off, len, cnt, clen, sum, saved;
    float fx;
    char *runes, *rm, *buf, *hit;
    GameScript *g = vm;
    W4C4_POP_R(g, v);
    if (!script_value_decode(&v, &pct, (int *)&fx, &scr)) {
        g->throw_error(0xe);
        return;
    }
    OPSA_POP_RAISE(g, v);
    W4C4_STRPOP(g, v, runes);
    if (runes == 0) return;
    OPSA_POP_RAISE(g, v);
    if ((char)v.tag == 0) rm = 0;
    else rm = (char)v.tag == 8 ? v.s : 0;
    OPSA_POP_RAISE(g, v);
    W4C4_STRPOP(g, v, buf);
    if (buf == 0) return;
    len = strlen(buf);
    hit = 0;
    if (rm) hit = f53a560(buf, rm);
    if (hit) {
        off = hit - buf;
        for (i = off; i < len; i++) buf[i] = buf[i + 1];
        cnt = len - 1;
    } else {
        off = 0;
        cnt = len;
    }
    if (len == 0 || off >= len || off < 0) return;
    if (cnt > len - off) cnt = len - off;
    clen = strlen(runes);
    if (clen <= 0 || pct == 100) return;
    saved = g_573428;
    sum = 0;
    for (i = 0; i < len; i++) sum += buf[i] * i;
    g_573428 = sum;
    for (i = 0; i < cnt; i++) {
        int r = f504f00(1, 100);
        unsigned char c = buf[off + i];
        if (c != 0x20 && pct < r) buf[off + i] = runes[c % clen];
    }
    g_573428 = saved;
}
