#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c6.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setleveldungeonconquer(GameScript *vm)
{
    GameScript *g = vm;
    int lvl;
    {
        ScriptValue v = g->pop_inline();
        if (!vmc_dec_int_tp(v.tag, v.i, &lvl)) {
            g->throw_error(0xe);
            return;
        }
    }
    EngSprite *sp;
    if (fetch_sprite(g, &sp) && sp != 0 && lvl >= 0 && lvl < 10) {
        if (lvl == 0) {
            if (sp->f58 != 0)
                lom_delete((W4c6Del *)sp->f58 );
            sp->f58 = 0;
            sp->flags |= 0x100;
            if (sp->ents == 0 || sp->cnt == 0) {
                sp->flags |= 4;
                return;
            }
        } else if (sp->ents != 0 && lvl < sp->cnt) {
#ifdef __LP64__
            struct Ent510 {
                int a;
                unsigned b;
                W4c6Del *c;
            };
            Ent510 *e = (Ent510 *)sp->ents;
            W4c6Del *d = e[lvl - 1].c;
            if (d != 0)
                lom_delete(d);
            e[lvl - 1].c = 0;
            e[lvl - 1].b |= 1;
            for (int i = 0; i < sp->cnt; i++)
                if (e[i].c != 0)
                    return;
            sp->flags |= 4;
            w4c6f539eb0(e, lom_vec_size(e), lom_vec_count(e), w4c6f462c80);
            eng_dbg_free(lom_vec_base(e), eng_dbg_file, 0x3f6, 0);
#else
            int k = lvl * 0xc;
            W4c6Del *d = *(W4c6Del **)(k - 4 + LOM_P2I(sp->ents));
            if (d != 0)
                lom_delete(d);
            *(int *)(LOM_P2I(sp->ents) - 4 + k) = 0;
            unsigned *q = (unsigned *)(LOM_P2I(sp->ents) - 8 + k);
            *q = *q | 1;
            if (sp->ents != 0) {
                short n = sp->cnt;
                if (0 < n) {
                    int i = 0;
                    int m = n;
                    if (0 < m) {
                        int *p = (int *)(LOM_P2I(sp->ents) + 8);
                        do {
                            if (*p != 0)
                                return;
                            i++;
                            p += 3;
                        } while (i < m);
                    }
                }
            }
            sp->flags |= 4;
            C3SpriteEnt *arr = sp->ents;
            if (arr != 0) {
                int *b = (int *)arr - 1;
                w4c6f539eb0(arr, 0xc, *b, w4c6f462c80);
                if (b != 0)
                    eng_dbg_free(b, eng_dbg_file, 0x3f6, 0);
            }
#endif
            sp->ents = 0;
            sp->cnt = 0;
        }
    }
}
