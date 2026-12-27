#pragma once
typedef unsigned char J4Byte;
typedef unsigned short J4Ush;
typedef unsigned int J4Uint;
typedef unsigned long J4Ulg;

struct J4ZStream {
    J4Byte *next_in;
    J4Uint avail_in;
    J4Ulg total_in;
    J4Byte *next_out;
    J4Uint avail_out;
    J4Ulg total_out;
    char *msg;
    struct J4Deflate *state;
    void *(__cdecl *zalloc)(void *, J4Uint, J4Uint);
    void (__cdecl *zfree)(void *, void *);
    void *opaque;
    int data_type;
    J4Ulg adler;
    J4Ulg reserved;
};

struct J4ZStreamI {
    J4Byte *next_in;
    J4Uint avail_in;
    J4Ulg total_in;
    J4Byte *next_out;
    J4Uint avail_out;
    J4Ulg total_out;
    char *msg;
    struct J4InflateState *state;
    void *(__cdecl *zalloc)(void *, J4Uint, J4Uint);
    void (__cdecl *zfree)(void *, void *);
    void *opaque;
    int data_type;
    J4Ulg adler;
    J4Ulg reserved;
};

struct J4Ct {
    J4Ush fc;
    J4Ush dl;
};

struct J4StaticTree {
    const J4Ct *static_tree;
    const int *extra_bits;
    int extra_base;
    int elems;
    int max_length;
};

struct J4TreeDesc {
    J4Ct *dyn_tree;
    int max_code;
    const J4StaticTree *stat_desc;
};

struct J4Deflate {
    J4ZStream *strm;
    int status;
    J4Byte *pending_buf;
    J4Ulg pending_buf_size;
    J4Byte *pending_out;
    int pending;
    int noheader;
    J4Byte data_type;
    J4Byte method;
    int last_flush;
    J4Uint w_size;
    J4Uint w_bits;
    J4Uint w_mask;
    J4Byte *window;
    J4Ulg window_size;
    J4Ush *prev;
    J4Ush *head;
    J4Uint ins_h;
    J4Uint hash_size;
    J4Uint hash_bits;
    J4Uint hash_mask;
    J4Uint hash_shift;
    long block_start;
    J4Uint match_length;
    J4Uint prev_match;
    int match_available;
    J4Uint strstart;
    J4Uint match_start;
    J4Uint lookahead;
    J4Uint prev_length;
    J4Uint max_chain_length;
    J4Uint max_lazy_match;
    int level;
    int strategy;
    J4Uint good_match;
    int nice_match;
    J4Ct dyn_ltree[573];
    J4Ct dyn_dtree[61];
    J4Ct bl_tree[39];
    J4TreeDesc l_desc;
    J4TreeDesc d_desc;
    J4TreeDesc bl_desc;
    J4Ush bl_count[16];
    int heap[573];
    int heap_len;
    int heap_max;
    J4Byte depth[573];
    J4Byte *l_buf;
    J4Uint lit_bufsize;
    J4Uint last_lit;
    J4Ush *d_buf;
    J4Ulg opt_len;
    J4Ulg static_len;
    J4Ulg compressed_len;
    J4Uint matches;
    int last_eob_len;
    J4Ush bi_buf;
    int bi_valid;
};

struct J4Config {
    J4Ush good_length;
    J4Ush max_lazy;
    J4Ush nice_length;
    J4Ush max_chain;
    void *func;
};
extern J4Config g_54ea50[10];
extern J4StaticTree g_574530;
extern J4StaticTree g_574548;
extern J4StaticTree g_574560;
extern J4Byte g_54ec08[19];
extern J4Ct g_5d3bd8[288];
extern int g_54eb40[30];
extern int g_5d4148;
extern int g_54eac8[29];
extern int g_5d3960[29];
extern int g_5d40d0[30];
extern J4Byte g_5d3860[256];
extern J4Byte g_5d39d8[512];
extern J4Ct g_5d4058[30];

#define J4_PUT_BYTE(s, c) \
    { \
        (s)->pending_buf[(s)->pending++] = (J4Byte)(c); \
    }
#define J4_PUT_SHORT(s, w) \
    { \
        J4_PUT_BYTE(s, (J4Byte)((w) & 0xff)); \
        J4_PUT_BYTE(s, (J4Byte)((J4Ush)(w) >> 8)); \
    }
#define J4_SEND_BITS(s, value, length) \
    { \
        int len = length; \
        if ((s)->bi_valid > (int)16 - len) { \
            int val = value; \
            (s)->bi_buf |= (val << (s)->bi_valid); \
            J4_PUT_SHORT(s, (s)->bi_buf); \
            (s)->bi_buf = (J4Ush)val >> (16 - (s)->bi_valid); \
            (s)->bi_valid += len - 16; \
        } else { \
            (s)->bi_buf |= (value) << (s)->bi_valid; \
            (s)->bi_valid += len; \
        } \
    }

#define J4_SMALLER(tree, n, m, depth) \
    (tree[n].fc < tree[m].fc || (tree[n].fc == tree[m].fc && depth[n] <= depth[m]))

extern const char *g_57448c;
extern const char *g_574490[10];

extern "C" {
void *__cdecl memset(void *, int, unsigned) __asm__("_lom_crt_memset");
void *__cdecl memcpy(void *, const void *, unsigned) __asm__("_lom_crt_memcpy");
int __cdecl deflateReset_533b60(J4ZStream *);
void __cdecl putShortMSB_533ea0(J4Deflate *, J4Uint);
void __cdecl flush_pending_533ed0(J4ZStream *);
}
