#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

void __cdecl f534f70(J4Deflate *, char *, J4Ulg, int) __asm__("__tr_stored_block_534f70");
void __cdecl f5368d0(J4Deflate *) __asm__("_set_data_type_5368d0");
void __cdecl f5354d0(J4Deflate *, J4TreeDesc *) __asm__("_build_tree_5354d0");
int __cdecl f535a00(J4Deflate *) __asm__("_build_bl_tree_535a00");
void __cdecl f535b70(J4Deflate *, int, int, int) __asm__("_send_all_trees_535b70");
void __cdecl f536480(J4Deflate *, J4Ct *, J4Ct *) __asm__("_compress_block_536480");
void __cdecl f534e80(J4Deflate *) __asm__("_init_block_534e80");
void __cdecl f5369f0(J4Deflate *) __asm__("_bi_windup_5369f0");

extern "C" J4Ulg __cdecl _tr_flush_block_5352a0(J4Deflate *s, char *buf, J4Ulg stored_len, int eof)
{
    J4Ulg opt_lenb, static_lenb;
    int max_blindex = 0;

    if (s->level > 0) {
        if (s->data_type == 2)
            f5368d0(s);

        f5354d0(s, (J4TreeDesc *)(&(s->l_desc)));
        f5354d0(s, (J4TreeDesc *)(&(s->d_desc)));
        max_blindex = f535a00(s);

        opt_lenb = ((LOM_UNSHIFTED("src/eng/5352a0_tr_flush_block_5352a0.cpp:26: +: object of unknown layout"), s->opt_len + 3 + 7)) >> 3;
        static_lenb = ((LOM_UNSHIFTED("src/eng/5352a0_tr_flush_block_5352a0.cpp:27: +: object of unknown layout"), s->static_len + 3 + 7)) >> 3;

        if (static_lenb <= opt_lenb)
            opt_lenb = static_lenb;

    } else {
        opt_lenb = static_lenb = (LOM_UNSHIFTED("src/eng/5352a0_tr_flush_block_5352a0.cpp:33: +: object of unknown layout"), stored_len + 5);
    }

    if ((LOM_UNSHIFTED("src/eng/5352a0_tr_flush_block_5352a0.cpp:36: +: object of unknown layout"), stored_len + 4) <= opt_lenb && buf != (char *)0) {
        f534f70(s, buf, stored_len, eof);
    } else if (static_lenb == opt_lenb) {
        J4_SEND_BITS(s, (1 << 1) + eof, 3);
        f536480(s, g_5d3bd8, g_5d4058);
        s->compressed_len += 3 + s->static_len;
    } else {
        J4_SEND_BITS(s, (2 << 1) + eof, 3);
        f535b70(s, s->l_desc.max_code + 1, s->d_desc.max_code + 1, max_blindex + 1);
        f536480(s, s->dyn_ltree, s->dyn_dtree);
        s->compressed_len += 3 + s->opt_len;
    }
    f534e80(s);

    if (eof) {
        f5369f0(s);
        s->compressed_len += 7;
    }
    return s->compressed_len >> 3;
}
