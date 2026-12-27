#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,208,212,216,220,224,228,232,236,240,1924,1928,1932,1944,1948,1952,1956,2152,2156,2160,2164,2360,2364,2368,2372,2568,2572,2576,2580,2776,2780,2784,2788,2984,2988,2992,2996,3192,3196,3200,3204,3400,3404,3408,3412,3608,3612,3616,3620,3816,3820,3824,3828,4024,4028,4032,4036,4040,4332,4336,4340,4632,5012,5016,5020,5040,5044,5048};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,208,212,216,220,224,228,232,236,240,244,248,252,256,260,264,268,272,276,280,284,288,292,296,300,304,308,312,316,320,324,328,332,336,340,344,348,352,356,360,364,368,372,376,380,384,388,392,396,400,404,408,412,416,420,424,428,432,436,440,444,448,452,456,460,464,468,472};
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../include/lom/types/sound_manager.h"
extern void __cdecl g4c_478ec0(const char *ctx, int hr);
struct E1Ds {
    virtual int __stdcall v0();
    virtual int __stdcall v1();
    virtual int __stdcall v2();
    virtual int __stdcall v3();
    virtual int __stdcall v4();
    virtual int __stdcall dup(G4CSn *src, G4CSn **out);
};
struct E1Sn : G4CSn {
};
struct E1Sn16 {
    virtual int __stdcall v0();
    virtual int __stdcall v1();
    virtual int __stdcall v2();
    virtual int __stdcall v3();
    virtual int __stdcall v4();
    virtual int __stdcall v5();
    virtual int __stdcall v6();
    virtual int __stdcall v7();
    virtual int __stdcall v8();
    virtual int __stdcall v9();
    virtual int __stdcall v10();
    virtual int __stdcall v11();
    virtual int __stdcall v12();
    virtual int __stdcall v13();
    virtual int __stdcall v14();
    virtual int __stdcall v15();
    virtual int __stdcall v16(int a);
};
int SoundManager::f478c00(int id)
{
    if (PF(this, void *, 5512) == 0 || id < 0 || id > PF(this, int, 4440) - 1 || PF(this, int, 5484) <= -0x9c4)
        return -1;
    unsigned st;
    int idx;
    int *ent;
    int *ee;
    int loop;
    int i;
    G4CSn **p;
    int *e;
    for (i = 0, p = slotA, e = (int *)((char *)this + (480)); i < 5; i++, p++, e += 7) {
        G4CSn *o = *p;
        if (o) {
            int hr = o->st(&st);
            if (hr == (int)0x88780096)
                (*p)->restore();
            if (*e == f1398 && f1398 != -1 && (st & 5))
                return -1;
        }
    }
    char c = f4784f0();
    if (c == -1)
        return -1;
    idx = c;
    G4CSn **sp = (G4CSn **)((char *)this + (lom_cm(lom_cv0, lom_cs0, 119, 0 + lom_ix(idx * 4)) - 0));
    ent = (int *)this + idx * 7;
    ee = ent + (120);
    f479050(ee, sp);
    loop = 0;
    if (f13ac == 1)
        loop = 1;
    G4CSn **dst;
    G4CSn *src;
    E1Ds *ds;
    int hr;
    for (i = 0, e = (int *)((char *)this + (624)); i < 0x32; i++, e += 7) {
        if (*e == id) {
            ds = (E1Ds *)f13b4;
            dst = &slotB[i];
            src = *dst;
            hr = ds->dup(src, sp);
            if (hr == (int)0x88780096) {
                (*dst)->restore();
                if (f478570(id, (int *)dst) == 0)
                    return -1;
            } else if (hr != 0) {
                g4c_478ec0("DUPLICATE SOUND BUFFER ERROR 1", hr);
                return -1;
            }
            goto done;
        }
    }
    for (i = 0, e = (int *)((char *)this + (2024)); i < 5; i++, e += 7) {
        if (*e == id) {
            ds = (E1Ds *)f13b4;
            dst = &slotC[i];
            src = *dst;
            hr = ds->dup(src, sp);
            if (hr == (int)0x88780096) {
                (*dst)->restore();
                if (f478570(id, (int *)dst) == 0)
                    return -1;
            } else if (hr != 0) {
                g4c_478ec0("DUPLICATE SOUND BUFFER ERROR 2", hr);
                return -1;
            }
            goto done;
        }
    }
    i = f478a70(id);
    if (i > -1) {
        ds = (E1Ds *)f13b4;
        dst = &slotC[i];
        src = *dst;
        hr = ds->dup(src, sp);
        if (hr == (int)0x88780096) {
            (*dst)->restore();
            if (f478570(id, (int *)dst) == 0)
                return -1;
        } else if (hr != 0) {
            g4c_478ec0("DUPLICATE SOUND BUFFER ERROR 3", hr);
            return -1;
        }
    done:
        *ee = f1398;
        ent[(121)] = id;
        ((E1Sn16 *)*sp)->v16(0);
        (*sp)->vol(f13a0);
        (*sp)->play(0, 0, loop);
        return idx;
    }
    return -1;
}
