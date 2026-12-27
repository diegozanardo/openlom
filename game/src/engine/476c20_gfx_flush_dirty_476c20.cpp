#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
struct D1Rg : G4CQ {
    G4CRc clip;
    int f476010(G4CRc r) __asm__("__ZN7G4CClip7f476010E5G4CRc");
};
struct D1Gfx : G4CGfx {
    void f476980(D1Rg *rg) __asm__("__ZN4E1Ui7f476980EP4E1RL");
    void gfx_flush_dirty_476c20();
};
void D1Gfx::gfx_flush_dirty_476c20()
{
    if (PF(this, int, 144204) != 0) {
        D1Rg *rg = (D1Rg *)((char *)this + (143944));
        if (rg->c != 0) {
            int total = rg->c + rg->n;
            int sl = rg->clip.l;
            struct { int t, r, b; } s3;
            s3.t = rg->clip.t;
            s3.r = rg->clip.r;
            s3.b = rg->clip.b;
            ENG_FREE(rg->data);
            rg->f476f90();
            rg->clip.l = sl;
            rg->clip.t = s3.t;
            rg->clip.r = s3.r;
            rg->clip.b = s3.b;
            rg->data = (char *)eng_dbg_alloc(total * 0x10, eng_dbg_file, 0x3fa, 0);
            if (rg->data != 0)
                rg->a = total;
            f4753d0();
            return;
        }
        int a = PF(this, G4CWh, 848).f4c9810();
        G4CUi *u = (G4CUi *)((char *)this + (153792));
        if (a == 0)
            u->f471950();
        else
            u->f474ad0();
        int i, off = 0;
        int n = PF(this, int, 144144);
        for (i = 0; i < n; i++) {
            G4CRc *r = 0;
            if (off >= 0 && i < PF(this, int, 144144))
                r = (G4CRc *)(PF(this, char *, 144160) + off);
            rg->f476010(*r);
            off += 0x10;
        }
        off = 0;
        n = PF(this, int, 153808);
        for (i = 0; i < n; i++) {
            G4CRc *r = 0;
            if (off >= 0 && i < PF(this, int, 153808))
                r = (G4CRc *)(PF(this, char *, 153824) + off);
            rg->f476010(*r);
            off += 0x10;
        }
        f476980(rg);
        PF(this, int, 143944) = 0;
        PF(this, int, 143952) = 0;
        PF(this, int, 143956) = 0;
        PF(this, int, 144144) = 0;
        PF(this, int, 144152) = 0;
        PF(this, int, 144156) = 0;
        PF(this, int, 153808) = 0;
        PF(this, int, 153816) = 0;
        PF(this, int, 153820) = 0;
        if (a == 0)
            u->f472260();
    }
}
