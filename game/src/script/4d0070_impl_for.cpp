#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
extern "C" void lom_for_trace(const void *, const void *, const void *, const void *);
extern "C" void lom_wd_for(int op, const void *a, const void *b, const void *c);
#endif
void GameScript::impl_for()
{
    ScriptValue p = pop_inline();
    ScriptValue lim = vm_pop_raise(this);
    ScriptValue inc = vm_pop_raise(this);
    ScriptValue init = vm_pop_raise(this);
    int e = error_code;
    error_code = 0;
    error_aux = 0;
    if (e != 0)
        return;
    int ia, fa, ib, fb, ic, fc;
    float ffa, ffb, ffc;
#ifdef __LP64__
    lom_for_trace(&init, &inc, &lim, &p);
#endif
#ifdef __LP64__
    lom_wd_for(0, &init, &inc, &lim);
#endif
    int ta = init.tag & 0xff;
    if (!vm_decode_tagpayload(ta, init.i, &ia, &fa, &ffa)) {
        throw_error(0xe);
        {
#ifdef __LP64__
 lom_wd_for(1, 0, 0, 0);
#endif
 return;
 }
    }
    int tb = inc.tag & 0xff;
    if (!vm_decode_tagpayload(tb, inc.i, &ib, &fb, &ffb)) {
        throw_error(0xe);
        {
#ifdef __LP64__
 lom_wd_for(1, 0, 0, 0);
#endif
 return;
 }
    }
    int tc = lim.tag & 0xff;
    if (!vm_decode_tagpayload(tc, lim.i, &ic, &fc, &ffc)) {
        throw_error(0xe);
        {
#ifdef __LP64__
 lom_wd_for(1, 0, 0, 0);
#endif
 return;
 }
    }
    if (ta == 4 || tb == 4 || tc == 4) {
        ScriptValue cv;
        cv.tag = 4;
        cv.f = ffa;
        double next = ffa;
        if (ffb > 0.0) {
            while (next <= ffc) {
                VM_PUSH_STRUCT(this, cv);
#ifdef __LP64__
                lom_wd_for(2, &cv, 0, 0);
#endif
                exec_value(p.tag, LOM_SVV(p));
                int x = exit_flag;
                exit_flag = quit_flag;
                if (x != 0)
                    {
#ifdef __LP64__
 lom_wd_for(1, 0, 0, 0);
#endif
 return;
 }
                next = (double)cv.f + ffb;
                cv.f = (float)next;
            }
        } else {
            while (next >= ffc) {
                VM_PUSH_STRUCT(this, cv);
#ifdef __LP64__
                lom_wd_for(2, &cv, 0, 0);
#endif
                exec_value(p.tag, LOM_SVV(p));
                int x = exit_flag;
                exit_flag = quit_flag;
                if (x != 0)
                    {
#ifdef __LP64__
 lom_wd_for(1, 0, 0, 0);
#endif
 return;
 }
                next = (double)cv.f + ffb;
                cv.f = (float)next;
            }
        }
    } else if (ta == 2 || tb == 2 || tc == 2) {
        ScriptValue cv;
        cv.tag = 2;
        cv.i = fa;
        if (fb > 0) {
            while (cv.i <= fc) {
                VM_PUSH_STRUCT(this, cv);
#ifdef __LP64__
                lom_wd_for(2, &cv, 0, 0);
#endif
                exec_value(p.tag, LOM_SVV(p));
                int x = exit_flag;
                exit_flag = quit_flag;
                if (x != 0)
                    {
#ifdef __LP64__
 lom_wd_for(1, 0, 0, 0);
#endif
 return;
 }
                cv.i += fb;
            }
        } else {
            while (cv.i >= fc) {
                VM_PUSH_STRUCT(this, cv);
#ifdef __LP64__
                lom_wd_for(2, &cv, 0, 0);
#endif
                exec_value(p.tag, LOM_SVV(p));
                int x = exit_flag;
                exit_flag = quit_flag;
                if (x != 0)
                    {
#ifdef __LP64__
 lom_wd_for(1, 0, 0, 0);
#endif
 return;
 }
                cv.i += fb;
            }
        }
    } else {
        ScriptValue cv;
        cv.tag = 1;
        cv.i = ia;
        if (ib > 0) {
            while (cv.i <= ic) {
                VM_PUSH_STRUCT(this, cv);
#ifdef __LP64__
                lom_wd_for(2, &cv, 0, 0);
#endif
                exec_value(p.tag, LOM_SVV(p));
                int x = exit_flag;
                exit_flag = quit_flag;
                if (x != 0)
                    {
#ifdef __LP64__
 lom_wd_for(1, 0, 0, 0);
#endif
 return;
 }
                cv.i += ib;
            }
        } else {
            while (cv.i >= ic) {
                VM_PUSH_STRUCT(this, cv);
#ifdef __LP64__
                lom_wd_for(2, &cv, 0, 0);
#endif
                exec_value(p.tag, LOM_SVV(p));
                int x = exit_flag;
                exit_flag = quit_flag;
                if (x != 0)
                    {
#ifdef __LP64__
 lom_wd_for(1, 0, 0, 0);
#endif
 return;
 }
                cv.i += ib;
            }
        }
    }
#ifdef __LP64__
    lom_wd_for(1, 0, 0, 0);
#endif
}
