#pragma once
__attribute__((always_inline)) inline bool lom_script_push_int(GameScript *vm, unsigned tag, int payload)
{
    if (vm->sp == 0)
        return false;
    int n = vm->sp - 1;
    vm->sp = n;
    ScriptValue *s = vm->stack;
    s[n].tag = tag;
    lom_cst(8, &s[n].i, payload);
    return true;
}
#define LOM_PUSH_FIELDS(g, T, P) do { int lom_pn_ = (g)->sp; if (lom_pn_ != 0) { lom_pn_--; (g)->sp = lom_pn_; lom_cst(8, &((g)->stack[lom_pn_].tag), (T)); lom_sv_put((g)->stack[lom_pn_], (P)); } else { (g)->throw_error(3); } } while (0)
#define LOM_PUSH_INT_RAISE(g, T, V) do { if ((g)->sp != 0) { ScriptValue *lom_ps_ = (g)->stack; int lom_pn_ = (g)->sp - 1; (g)->sp = lom_pn_; lom_cst(8, &(lom_ps_[lom_pn_].tag), (T)); lom_cst(8, &(lom_ps_[lom_pn_].i), (V)); } else { (g)->raise_error(3); } } while (0)
#define LOM_PUSH_INT_THROW(g, T, V) do { if ((g)->sp != 0) { int lom_pn_ = (g)->sp - 1; (g)->sp = lom_pn_; ScriptValue *lom_ps_ = (g)->stack; lom_cst(8, &(lom_ps_[lom_pn_].tag), (T)); lom_cst(8, &(lom_ps_[lom_pn_].i), (V)); } else { (g)->throw_error(3); } } while (0)
#define LOM_POP_NUMBER(vm, v, out) { switch ((v).tag & 0xff) { case 4: lom_cst(8, &(*(out)), (int)(v).f); break; case 2: lom_cst(8, &(*(out)), (v).i >> 8); break; case 1: lom_cst(8, &(*(out)), (v).i); break; default: (vm)->throw_error(0xe); break; } }
#define LOM_POP_RAW(vm, T, P) { if ((vm)->sp < (vm)->stack_limit) { ScriptValue *lom_pst_ = (vm)->stack; int lom_pn_ = (vm)->sp + 1; (vm)->sp = lom_pn_; T = lom_cld(8, &(lom_pst_[lom_pn_ - 1].tag)); P = lom_cld(8, &(lom_pst_[lom_pn_ - 1].i)); } else { (vm)->throw_error(6); T = 0; } }
#define LOM_POP_VALUE_RAISE(vm, D) { if ((vm)->sp < (vm)->stack_limit) { ScriptValue *lom_pst_ = (vm)->stack; int lom_pn_ = (vm)->sp + 1; (vm)->sp = lom_pn_; D = lom_pst_[lom_pn_ - 1]; } else { (vm)->raise_error(6); D.tag = 0; } }
#define LOM_POP_TAG_SVW(vm, D) { if ((vm)->sp < (vm)->stack_limit) { ScriptValue *lom_pst_ = (vm)->stack; int lom_pn_ = (vm)->sp + 1; (vm)->sp = lom_pn_; D.tag = lom_cld(8, &(lom_pst_[lom_pn_ - 1].tag)); LOM_SVW(D, LOM_SVV(lom_pst_[lom_pn_ - 1])); } else { (vm)->throw_error(6); D.tag = 0; } }
