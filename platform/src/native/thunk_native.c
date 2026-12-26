#include <stdlib.h>
#include "lom_platform.h"
#include "lom_native.h"

extern uint32_t lom_stub_last_error;

#define NOERR (-1)

static int snet(uint32_t ord, const uintptr_t *a)
{
    lom_net_note();
    const lom_snet_model *m = lom_snet_lookup(ord);
    if (!m) return 0;
    for (uint32_t i = 0; i < m->nout; i++) {
        int32_t *p = (int32_t *)a[m->out[i].arg];
        if (p) *p = m->out[i].val;
    }
    if (m->err != NOERR) lom_stub_last_error = (uint32_t)m->err;
    return m->ret;
}

#define U uintptr_t
int lom_native_SNet101(U a0, U a1, U a2, U a3, U a4, U a5, U a6, U a7, U a8, U a9) { const U a[10] = {a0, a1, a2, a3, a4, a5, a6, a7, a8, a9}; return snet(101, a); }
int lom_native_SNet102(void) { const U a[1] = {0}; return snet(102, a); }
int lom_native_SNet103(U a0) { const U a[1] = {a0}; return snet(103, a); }
int lom_native_SNet104(U a0, U a1, U a2, U a3) { const U a[4] = {a0, a1, a2, a3}; return snet(104, a); }
int lom_native_SNet105(U a0, U a1) { const U a[2] = {a0, a1}; return snet(105, a); }
int lom_native_SNet107(U a0, U a1, U a2, U a3) { const U a[4] = {a0, a1, a2, a3}; return snet(107, a); }
int lom_native_SNet109(U a0, U a1, U a2) { const U a[3] = {a0, a1, a2}; return snet(109, a); }
int lom_native_SNet113(U a0, U a1, U a2) { const U a[3] = {a0, a1, a2}; return snet(113, a); }
int lom_native_SNet114(U a0) { const U a[1] = {a0}; return snet(114, a); }
int lom_native_SNet116(U a0, U a1, U a2, U a3, U a4) { const U a[5] = {a0, a1, a2, a3, a4}; return snet(116, a); }
int lom_native_SNet117(U a0, U a1, U a2, U a3, U a4) { const U a[5] = {a0, a1, a2, a3, a4}; return snet(117, a); }
int lom_native_SNet118(U a0, U a1, U a2, U a3, U a4, U a5) { const U a[6] = {a0, a1, a2, a3, a4, a5}; return snet(118, a); }
int lom_native_SNet121(U a0, U a1, U a2) { const U a[3] = {a0, a1, a2}; return snet(121, a); }
int lom_native_SNet123(U a0, U a1) { const U a[2] = {a0, a1}; return snet(123, a); }
int lom_native_SNet127(U a0, U a1, U a2) { const U a[3] = {a0, a1, a2}; return snet(127, a); }
int lom_native_SNet130(U a0) { const U a[1] = {a0}; return snet(130, a); }
int lom_native_SNet301(void) { const U a[1] = {0}; return snet(301, a); }
#undef U

enum {
    HR_E_FAIL = (int32_t)0x80004005,
    HR_E_NOINTERFACE = (int32_t)0x80004002,
    HR_E_INVALIDARG = (int32_t)0x80070057,
    HR_E_OUTOFMEMORY = (int32_t)0x8007000e,
    HR_E_NOTIMPL = (int32_t)0x80004001,
    HR_CLASS_E_NOAGGREGATION = (int32_t)0x80040110,
    HR_DSERR_NODRIVER = (int32_t)0x88780078
};

struct lobby {
    const void *const *vt;
    volatile int ref;
};


static int32_t lb_qi(struct lobby *l, const void *g, void **o)
{
    (void)l;
    (void)g;
    if (o) *o = NULL;
    return HR_E_NOINTERFACE;
}

static uint32_t lb_addref(struct lobby *l) { return (uint32_t)__sync_add_and_fetch(&l->ref, 1); }

static uint32_t lb_release(struct lobby *l)
{
    int r = __sync_sub_and_fetch(&l->ref, 1);
    if (r == 0) free(l);
    return (uint32_t)r;
}

#define LBM(name, slot, ...) static int32_t name(struct lobby *l, __VA_ARGS__) { (void)l; lom_net_note(); return lom_dp_lobby_method(slot); }
LBM(lb3, 3, uint32_t a, void *b, void *c)
LBM(lb4, 4, void *a, void *b, void *c, uint32_t d, void *e, uint32_t *f)
LBM(lb5, 5, void *a, void *b, uint32_t c, void *d)
LBM(lb6, 6, void *a, void *b, void *c, uint32_t d)
LBM(lb7, 7, void *a, void *b, uint32_t c)
LBM(lb8, 8, uint32_t a, void *b, uint32_t *c)
LBM(lb9, 9, uint32_t a, uint32_t b, uint32_t *c, void *d, uint32_t *e)
LBM(lb10, 10, uint32_t a, uint32_t *b, void *c, void *d)
LBM(lb11, 11, uint32_t a, uint32_t b, void *c, uint32_t d)
LBM(lb12, 12, uint32_t a, uint32_t b, void *c)
LBM(lb13, 13, uint32_t a, uint32_t b, void *c)

static const void *const k_lobby_vt[14] = {lb_qi, lb_addref, lb_release, lb3, lb4, lb5, lb6, lb7, lb8, lb9, lb10, lb11, lb12, lb13};

int32_t lom_native_DirectPlayCreate(void *guid, void **out, void *unk)
{
    (void)guid;
    (void)out;
    (void)unk;
    lom_net_note();
    return lom_dp_create();
}

int32_t lom_native_DirectPlayEnumerateA(void *cb, void *ctx)
{
    (void)cb;
    (void)ctx;
    lom_net_note();
    return lom_dp_enumerate_count() >= 0 ? 0 : HR_E_FAIL;
}

int32_t lom_native_DirectPlayLobbyCreateA(void *guid, void **out, void *unk, void *data, unsigned size)
{
    (void)guid;
    (void)data;
    (void)size;
    lom_net_note();
    if (!out || unk) return HR_E_INVALIDARG;
    struct lobby *l = malloc(sizeof *l);
    if (!l) return HR_E_OUTOFMEMORY;
    l->vt = k_lobby_vt;
    l->ref = 1;
    *out = l;
    return lom_dp_lobby_create();
}
