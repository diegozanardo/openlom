#ifndef LOM_LP64_H
#define LOM_LP64_H
#ifndef __LP64__
#define LOM_CNT(id)
#define LOM_CNTN(id, n)
#endif
#define LOM_PARG(p) (p)
#define LOM_VPI void *
#define LOM_VPU void *
#ifdef __LP64__
extern "C" void lom_cnt_add(int id, long n);
#define LOM_CNT(id) lom_cnt_add(id, 1)
#define LOM_CNTN(id, n) lom_cnt_add(id, n)
extern "C" long lom_slot4c_stride(void);
inline unsigned short *lom_light_table(void *t) {  LOM_VIEW_lp64_15 )); }
inline long lom_slot4c_next(long p) {({ static char lom_h; if (!lom_h) { lom_h = 1; lom_refused( LOM_VIEW_lp64_16 ); } }); return p + lom_slot4c_stride(); }
inline char *lom_slot4c_nextp(char *p) {({ static char lom_h; if (!lom_h) { lom_h = 1; lom_refused( LOM_VIEW_lp64_17 ); } }); return p + lom_slot4c_stride(); }
typedef long lom_iptr;
#define LOM_PAD(n)
#define LOM_PADN(nm, n)
struct lom_svwide {
    unsigned q[4];
    lom_svwide(unsigned t, unsigned v) : q{t, 0, v, 0} { LOM_VIEW_lp64_23 }
};
#define LOM_SVWIDE(s) (lom_svwide((unsigned)(s).t + 0 * sizeof(char[sizeof(s) == 8 ? 1 : -1]), (unsigned)(s).v).q)
template <class M, class T> inline void lom_svpop8(M *vm, T *out)
{
    static_assert(sizeof(T) == 8, "a 16-byte value takes f40adb0 directly: LOM_SVPOP8 would drop its payload at offset 4");
    unsigned q[4];
    vm->f40adb0((T *)q);
    ((unsigned *)out)[0] = q[0];
    ((unsigned *)out)[1] = q[2];
}
#define LOM_SVPOP8(vm, p) lom_svpop8((vm), (p))
typedef unsigned long lom_uptr;
template <class T> struct lom_isp { enum { v = 0 }; };
template <class T> struct lom_isp<T *> { enum { v = 1 }; };
template <class P> inline lom_iptr lom_p2i(P p)
{
    static_assert(lom_isp<P>::v, "LOM_P2I needs a pointer: an integer here is a laundered address, retype the source as a pointer");
    return (lom_iptr)p;
}
template <class P> inline lom_uptr lom_p2u(P p)
{
    static_assert(lom_isp<P>::v, "LOM_P2U needs a pointer: an integer here is a laundered address, retype the source as a pointer");
    return (lom_uptr)p;
}
inline int lom_fbits(float f)
{ LOM_VIEW_lp64_49
    int i;
    __builtin_memcpy(&i, &f, sizeof i);
    return i;
}
#define LOM_P2I(p) lom_p2i(p)
#define LOM_P2U(p) lom_p2u(p)
#ifdef __LP64__
#define LOM_FONTSZ 0x1c14
#define LOM_FONTF1C10 0x1c10
#else
#define LOM_FONTSZ 0x1c14
#define LOM_FONTF1C10 0x1c10
#endif
#define LOM_X10V(o) ((o).x10)
#define LOM_X10SET(o, v) ((o).x10 = (v))
struct lom_tv {
    unsigned tag;
    lom_iptr v;
};
#include "types/win_rec.h"
typedef WinHead lom_win;
struct lom_urec {
    int x; char lom_gap_0[4]; int  y; int  w8;
    unsigned id;
    lom_tv t[3];
    lom_iptr own;
};
#define LOM_WINSZ 0x80
#define LOM_URSZ ((int)sizeof(lom_urec))
#define LOM_WX0OFF 0x78
#define LOM_WX1OFF 0x7c
#define LOM_WPAR(t) (((lom_win *)(t))->f00)
#define LOM_WFL(t) (((lom_win *)(t))->f04)
#define LOM_WID(t) (((lom_win *)(t))->f08)
#define LOM_WTAG(t, k) (((lom_win *)(t))->f0c[k].f0)
#define LOM_WVAL(t, k) (((lom_win *)(t))->f0c[k].f4)
#define LOM_WOX(t) (((lom_win *)(t))->f3c)
#define LOM_WOY(t) (((lom_win *)(t))->f40)
#define LOM_WW(t) (((lom_win *)(t))->f44)
#define LOM_WH(t) (((lom_win *)(t))->f48)
#define LOM_WKIDS(t) (((lom_win *)(t))->f4c)
#define LOM_WN(t) (((lom_win *)(t))->f50)
#define LOM_WCAP(t) (((lom_win *)(t))->f54)
#define LOM_WX0(t) (*(lom_iptr *)((char *)(t) + LOM_WX0OFF))
#define LOM_WX1(t) (*(int *)((char *)(t) + LOM_WX1OFF))
#define LOM_UR_X(r) (((lom_urec *)(r))->x)
#define LOM_UR_Y(r) (((lom_urec *)(r))->y)
#define LOM_UR_W8(r) (((lom_urec *)(r))->w8)
#define LOM_UR_ID(r) (((lom_urec *)(r))->id)
#define LOM_UR_TAG(r, k) (((lom_urec *)(r))->t[k].tag)
#define LOM_UR_VAL(r, k) (((lom_urec *)(r))->t[k].v)
#define LOM_UR_OWN(r) (((lom_urec *)(r))->own)
template <class T, class I> inline T lom_i2p(I v)
{
    static_assert(sizeof(I) >= sizeof(void *), "LOM_I2P needs a pointer-sized carrier: retype the integer as lom_iptr/lom_uptr");
    return (T)v;
}
#define LOM_I2P(T, v) lom_i2p<T>(v)
template <class A, class B> inline int lom_pd32(A a, B b)
{
    static_assert(lom_isp<A>::v && lom_isp<B>::v, "LOM_PD32 needs two pointers");
    long d = a - b;
    if (d != (int)d)
        __builtin_trap();
    return (int)d;
}
#define LOM_PD32(a, b) lom_pd32((a), (b))
template <class T> inline int lom_sz32(T v)
{
    static_assert(sizeof(T) >= 4, "LOM_SZ32 narrows a 64-bit or 32-bit integer");
    const bool sgn = (T)-1 < (T)0;
    if (sgn ? (v < (T)(-2147483647 - 1) || v > (T)2147483647) : (v > (T)2147483647))
        __builtin_trap();
    return (int)v;
}
#define LOM_SZ32(x) lom_sz32(x)
template <class P> inline int lom_linkint(P p)
{
    static_assert(lom_isp<P>::v, "LOM_LINKINT needs the pointer-typed get_link() result");
    long v = (long)p;
    int i = (int)v;
    if (v != (long)i && v != (long)(unsigned)i)
        __builtin_trap();
    return i;
}
template <class P> inline int lom_linkidx(P p)
{
    int i = lom_linkint(p);
    if (i >= 16)
        __builtin_trap();
    return i;
}
#define LOM_LINKINT(e) lom_linkint(e)
#define LOM_LINKIDX(e) lom_linkidx(e)
#define LOM_TMPREF(T, name, expr) T lom_tmp_##name = (expr); T *name = &lom_tmp_##name
#define LOM_SLOT_DECL(v) int v##_slot = 0;
#define LOM_SLOT_ADDR(v) (&v##_slot)
#define LOM_SLOT(v) (v##_slot)
#define LOM_SLOT_SET(T, v, x) ((v##_slot) = (x))
#define LOM_SLOT_BYTE(v) ((char)v##_slot)
#define LOM_SLOTF_DECL(v) float v##_fslot = 0;
#define LOM_SLOTF_ADDR(v) (&v##_fslot)
#define LOM_SLOTF_BITS(v) lom_fbits(v##_fslot)
#define LOM_SLOTP_DECL(T, v) T *v##_sp = 0;
#define LOM_SLOTP_ADDR(CT, v) ((CT)&v##_sp)
#define LOM_SLOTP(v) (v##_sp)
#define LOM_IPSH_DECL(v) lom_iptr v##_ip = 0;
#define LOM_IPSH_SET(v, x) ((v##_ip) = (x))
#define LOM_IPSH(v) (v##_ip)
struct lom_svpay {
    unsigned long v;
    lom_svpay() : v(0) { LOM_VIEW_lp64_168 }
    explicit lom_svpay(int i) : v((unsigned)i) { LOM_VIEW_lp64_169 }
    static lom_svpay from_int(int i) {  LOM_VIEW_lp64_170 return lom_svpay(i); }
    static lom_svpay from_u64(unsigned long x) {  LOM_VIEW_lp64_171 lom_svpay r; r.v = x; return r; }
    template <class P> explicit lom_svpay(P *p) : v((unsigned long)p) {}
};
inline lom_svpay &lom_sort_payload()
{ LOM_VIEW_lp64_175
    static lom_svpay p;
    return p;
}
template <class P> inline lom_svpay lom_svp(P p)
{
    static_assert(lom_isp<P>::v, "LOM_SVP needs a pointer: LOM_SVN is for a value that is an int, LOM_SVI32 for a pointer held in 32 bits");
    return lom_svpay(p);
}
template <class T> inline T lom_sva(lom_svpay x)
{
    static_assert(lom_isp<T>::v, "LOM_SVA reads a pointer out of a payload");
    return (T)x.v;
}
template <class T, class SV> inline T lom_svs(const SV &s)
{
    static_assert(lom_isp<T>::v, "LOM_SVS reads a pointer out of a ScriptValue");
    return (T)s.p;
}
inline bool lom_sv_ptag(unsigned t)
{ LOM_VIEW_lp64_195
    t &= 0xff;
    return t >= 6 && t <= 9;
}
template <class SV> inline lom_iptr lom_svq(const SV &s)
{
    return lom_sv_ptag(s.tag) ? (lom_iptr)s.p : (lom_iptr)s.i;
}
#define LOM_SVQ(s) lom_svq(s)
extern "C" void lom_trunc_note(unsigned long v, const char *file, int line);
template <class SV> inline int lom_svtrunc_at(const SV &s, const char *file, int line)
{
    unsigned long v = (unsigned long)s.p;
    if (lom_sv_ptag(s.tag) && v > 0xfffffffful)
        lom_trunc_note(v, file, line);
    return s.i;
}
template <class T> inline lom_svpay lom_svi32_at(const T *p, const char *file, int line)
{
    if (sizeof(T) == 4) {
        unsigned hi = ((const unsigned *)p)[1];
        if (hi - 1u < 0xffu)
            lom_trunc_note(*(const unsigned long *)p, file, line);
    }
    return lom_svpay::from_int((int)*p);
}
inline int lom_lo_at(unsigned long v, const char *file, int line)
{ LOM_VIEW_lp64_222
    if (v > 0xfffffffful)
        lom_trunc_note(v, file, line);
    return (int)v;
}
template <class SV> inline lom_svpay lom_svv(const SV &s)
{
    lom_svpay r;
    r.v = (unsigned long)s.p;
    return r;
}
template <class SV> inline void lom_sv_put(SV &s, int i)
{
    s.p = 0;
    s.i = i;
}
template <class SV, class P> inline void lom_sv_put(SV &s, P *p)
{
    s.p = (void *)p;
}
template <class SV> inline void lom_sv_put(SV &s, long x)
{
    s.p = (void *)x;
}
template <class SV> inline void lom_sv_put(SV &s, unsigned x)
{
    s.p = 0;
    s.i = (int)x;
}
template <class SV> inline void lom_sv_put(SV &s, unsigned long x)
{
    s.p = (void *)x;
}
template <class SV> inline void lom_sv_put(SV &s, short x)
{
    s.p = 0;
    s.i = x;
}
template <class SV> inline void lom_sv_put(SV &s, unsigned short x)
{
    s.p = 0;
    s.i = x;
}
template <class SV> inline void lom_sv_put(SV &s, signed char x)
{
    s.p = 0;
    s.i = x;
}
template <class SV> inline void lom_sv_put(SV &s, unsigned char x)
{
    s.p = 0;
    s.i = x;
}
template <class SV> inline void lom_sv_put(SV &s, char x)
{
    s.p = 0;
    s.i = x;
}
template <class SV> inline void lom_sv_put(SV &s, bool x)
{
    s.p = 0;
    s.i = x;
}
template <class SV> inline void lom_sv_put(SV &s, lom_svpay x)
{
    s.p = (void *)x.v;
}
template <class SV> inline int lom_sv_eq(const SV *a, const SV *b)
{
    return lom_sv_ptag(a->tag) ? a->p == b->p : a->i == b->i;
}
#define LOM_VTP(o, off) ((*(void ***)(o)) + (off) / 4)
#define LOM_VT(o, off) ((*(void ***)(o))[(off) / 4])
#define LOM_VTB(o, off) (*(*(void ***)(o) + (off) / 4))
#define LOM_SVP(p) lom_svp(p)
#define LOM_SVN(x) lom_svpay::from_int(x)
#define LOM_SVI32(x) lom_svi32_at(&(x), __FILE__, 0)
#define LOM_SZ(vc5, native) ((native) + 0 * (int)sizeof(char))
#define LOM_HSTRIDE LOM_SZ(136, 152)
#define LOM_PLSTRIDE LOM_SZ(0x1d84, 8384)
#define LOM_LOCP(locs, idx) (&(locs)[idx].flags)
#define LOM_SORTPAY lom_sort_payload()
#define LOM_SVA(T, x) lom_sva<T>(x)
#define LOM_SVS(T, sv) lom_svs<T>(sv)
#define LOM_SVV(sv) lom_svv(sv)
#define LOM_SVTRUNC(sv) lom_svtrunc_at((sv), __FILE__, 0)
#define LOM_SVWIDEN(x) lom_svpay::from_int(x)
#define LOM_GPAY(x) lom_svpay::from_u64(*(unsigned long *)&(x))
#define LOM_SVSTORED(x) lom_svpay::from_u64(*(unsigned long *)&(x))
#define LOM_SVW(sv, x) lom_sv_put((sv), (x))
#define LOM_PUSHCOPY(vm, V) \
    do { \
        ScriptValue _v = (V); \
        int _n = (vm)->sp; \
        if (_n != 0) { \
            _n--; \
            (vm)->sp = _n; \
            (vm)->stack[_n] = _v; \
        } else { \
            (vm)->throw_error(3); \
        } \
    } while (0)
#define LOM_SVLO(x) lom_lo_at((x).v, __FILE__, 0)
#define LOM_SVEQ(a, b) lom_sv_eq((a), (b))
#define LOM_VOFF(T, o) lom_voff<T>(o)
#define LOM_FT_VC5(t) ((t) | 0x100)
#define LOM_PT char *
#define LOM_PT_AT(p) (*(char **)(p))
#define LOM_PT_FROM(sv) LOM_SVS(char *, sv)
#define LOM_PT_SV(p) LOM_SVP(*(char **)(p))
#define LOM_SVSLOT_DECL(v) ScriptValue v##_svslot = {};
#define LOM_SVSLOT_REF(v) (v##_svslot)
#define LOM_VIEWS 1
template <class V> struct lom_iwp {
    typedef V view;
    int *p;
    explicit lom_iwp(int *q) : p(q) {}
};
template <class V> struct lom_iwa {
    typedef V view;
    V v;
};
#define LOM_IWSELF(V, name, init) lom_iwp<V> name((int *)(init))
#define LOM_IWARR(V, name, n) lom_iwa<V> name
#ifdef LOM_NO_LAYOUTMAP
#define LOM_IW(s, i) (*(int *)&(s))
#define LOM_IWB(s, i) ((char *)&(s))
#else
#define LOM_IW(s, i) lom_iwx<decltype(s)::view, __builtin_constant_p(i) ? (long)(i) : -1L>::at(lom_iwb(s), (long)(i))
#define LOM_IWB(s, i) lom_iwbuf<decltype(s)::view, __builtin_constant_p(i) ? (long)(i) : -1L>::at(lom_iwb(s), (long)(i))
#endif
#else
#define lom_iptr int
struct lom_tv {
    unsigned tag;
    lom_iptr v;
};
struct lom_win {
    lom_iptr par;
    unsigned fl;
    int id;
    lom_tv p[6];
    int ox, oy, w, h;
    lom_iptr kids;
    int n, cap;
};
struct lom_urec {
    int x, y, w8;
    unsigned id;
    lom_tv t[3];
    lom_iptr own;
};
#ifndef LOM_FONTSZ
#define LOM_FONTSZ 0x1c14
#endif
#ifndef LOM_FONTF1C10
#define LOM_FONTF1C10 0x1c10
#endif
#ifndef LOM_WINSZ
#define LOM_WINSZ 0x80
#endif
#ifndef LOM_URSZ
#define LOM_URSZ ((int)sizeof(lom_urec))
#endif
#ifndef LOM_VIEWS
#define LOM_VIEWS 1
#endif
#define LOM_PAD(n)
#define LOM_PADN(nm, n)
#define LOM_SVWIDE(s) (&(s))
#define LOM_SVPAIR(p) (p)
#define LOM_SVPOP8(vm, p) (vm)->f40adb0(p)
#define lom_uptr unsigned
#define LOM_P2I(p) ((int)(p))
#define LOM_P2U(p) ((unsigned)(p))
#define LOM_X10V(o) ((o).x10)
#define LOM_X10SET(o, v) ((o).x10 = (v))
#define LOM_SVQ(s) ((s).i)
#define LOM_WINSZ 0x80
#define LOM_URSZ ((int)sizeof(lom_urec))
#define LOM_WPAR(t) (*(int *)((char *)(t) + 0))
#define LOM_WFL(t) (*(unsigned *)((char *)(t) + 4))
#define LOM_WID(t) (*(int *)((char *)(t) + 8))
#define LOM_WTAG(t, k) (*(unsigned *)((char *)(t) + 0xc + 8 * (k)))
#define LOM_WVAL(t, k) (*(int *)((char *)(t) + 0x10 + 8 * (k)))
#define LOM_WOX(t) (*(int *)((char *)(t) + 0x3c))
#define LOM_WOY(t) (*(int *)((char *)(t) + 0x40))
#define LOM_WW(t) (*(int *)((char *)(t) + 0x44))
#define LOM_WH(t) (*(int *)((char *)(t) + 0x48))
#define LOM_WKIDS(t) (*(int *)((char *)(t) + 0x4c))
#define LOM_WN(t) (*(int *)((char *)(t) + 0x50))
#define LOM_WCAP(t) (*(int *)((char *)(t) + 0x54))
#define LOM_WX0(t) (*(int *)((char *)(t) + 0x78))
#define LOM_WX1(t) (*(int *)((char *)(t) + 0x7c))
#define LOM_UR_X(r) (*(int *)((char *)(r) + 0))
#define LOM_UR_Y(r) (*(int *)((char *)(r) + 4))
#define LOM_UR_W8(r) (*(int *)((char *)(r) + 8))
#define LOM_UR_ID(r) (*(unsigned *)((char *)(r) + 0xc))
#define LOM_UR_TAG(r, k) (*(unsigned *)((char *)(r) + 0x10 + 8 * (k)))
#define LOM_UR_VAL(r, k) (*(int *)((char *)(r) + 0x14 + 8 * (k)))
#define LOM_UR_OWN(r) (*(int *)((char *)(r) + 0x28))
#define LOM_I2P(T, v) ((T)(v))
#define LOM_PD32(a, b) ((int)((a) - (b)))
#define LOM_SZ32(x) (x)
#define LOM_LINKINT(e) ((int)(e))
#define LOM_LINKIDX(e) ((int)(e))
#define LOM_TMPREF(T, name, expr) T *name = &expr
#define LOM_SLOT_DECL(v)
#define LOM_SLOT_ADDR(v) (int *)&v
#define LOM_SLOT(v) (int)v
#define LOM_SLOT_SET(T, v, x) v = (T)(x)
#define LOM_SLOT_BYTE(v) (*(char *)&v)
#define LOM_SLOTF_DECL(v)
#define LOM_SLOTF_ADDR(v) (float *)&v
#define LOM_SLOTF_BITS(v) (*(int *)&v)
#define LOM_SLOTP_DECL(T, v)
#define LOM_SLOTP_ADDR(CT, v) (CT)&v
#define LOM_SLOTP(v) v
#define LOM_IPSH_DECL(v)
#define LOM_IPSH_SET(v, x) v = (x)
#define LOM_IPSH(v) v
#define LOM_VTP(o, off) ((*(int **)(o)) + (off) / 4)
#define LOM_VT(o, off) ((*(int **)(o))[(off) / 4])
#define LOM_VTB(o, off) (*(void **)(*(int *)(o) + (off)))
#define lom_svpay int
#define LOM_SVP(p) ((int)(p))
#define LOM_SVN(x) (x)
#define LOM_SVI32(x) (x)
#define LOM_SVSTORED(x) (x)
#define LOM_SZ(vc5, native) (vc5)
#define LOM_HSTRIDE 136
#define LOM_PLSTRIDE 0x1d84
#define LOM_LOCP(locs, idx) ((unsigned *)((char *)(locs) + 4 + (idx) * 8))
#define LOM_SORTPAY g_sort_payload
#define LOM_SVA(T, x) ((T)(x))
#define LOM_SVS(T, sv) ((T)(sv).i)
#define LOM_SVV(sv) ((sv).i)
#define LOM_SVTRUNC(sv) ((sv).i)
#define LOM_SVWIDEN(x) (x)
#define LOM_SVW(sv, x) ((sv).i = (x))
#define LOM_PUSHCOPY(vm, V) VM_PUSH_LOCALVAL(vm, (V).tag, (V).i)
#define LOM_SVLO(x) (x)
#define LOM_SVEQ(a, b) ((a)->i == (b)->i)
#define lom_sv_put(s, x) ((s).i = (x))
#define LOM_VOFF(T, o) (o)
#define LOM_FT_VC5(t) (t)
#define LOM_PT int
#define LOM_PT_AT(p) (*(int *)(p))
#define LOM_PT_FROM(sv) ((sv).i)
#define LOM_PT_SV(p) (*(int *)(p))
#define LOM_SVSLOT_DECL(v)
#define LOM_SVSLOT_REF(v) (*(ScriptValue *)&v)
#ifdef LOM_NO_LAYOUTMAP
#define LOM_VIEWS 1
#endif
#define LOM_IWSELF(V, name, init) int *name = (int *)(init)
#define LOM_IWARR(V, name, n) int name[n]
#define LOM_IW(s, i) s[i]
#define LOM_IWB(s, i) (char *)&s[i]
#endif
#ifdef __LP64__
#define LOM_RD32(dst, fp) do { int lom_t = 0; eng_fread(&lom_t, 4, 1, (fp)); (dst) = lom_t; } while (0)
#define LOM_RD16(dst, fp) do { short lom_t = 0; eng_fread(&lom_t, 2, 1, (fp)); (dst) = lom_t; } while (0)
#else
#define LOM_RD32(dst, fp) eng_fread(&(dst), 4, 1, (fp))
#define LOM_RD16(dst, fp) eng_fread(&(dst), 2, 1, (fp))
#endif
#endif
