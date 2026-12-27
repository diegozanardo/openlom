#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c4.h"
int __cdecl f504f00(int, int);
void __cdecl op_enumrandonnumbers(GameScript *vm)
{
    struct Fr {
        ScriptValue v;
        int i;
        ScriptValue c;
        int hi;
        float fx;
        int lo;
        int arr[100];
    } f;
    int n, k;
    GameScript *g = vm;
    W4C4_POP_R(g, f.c);
    if ((char)f.c.tag == 0)
        return;
    OPSA_POP_RAISE(g, f.v);
    if (!script_value_decode(&f.v, &f.hi, (int *)&f.fx, (float *)&f.i))
        goto err;
    OPSA_POP_RAISE(g, f.v);
    if (!script_value_decode(&f.v, &f.lo, &f.i, &f.fx))
        goto err;
    {
        int *q = f.arr;
        for (int z = 100; z != 0; z--)
            *q++ = -1;
    }
    n = f.hi - f.lo;
    k = f.lo;
    if (f.lo <= f.hi) {
        do {
            int r;
            do {
                r = f504f00(0, n);
            } while (f.arr[r] != -1);
            f.arr[r] = k;
            k++;
        } while (k <= f.hi);
    }
    f.i = 0;
    if (n < 0)
        return;
    {
        int *p = f.arr;
        for (;;) {
            int val = *p;
            do { int _n = (g)->sp; if (_n != 0) { _n--; (g)->sp = _n; lom_cst(8, &((g)->stack[_n].tag),  ((1))); lom_sv_put((g)->stack[_n], (val)); } else { (g)->throw_error(3); } } while (0);
            g->exec_value_sv(f.c);
            int e = g->exit_flag;
            g->exit_flag = g->quit_flag;
            if (e != 0)
                break;
            p++;
            f.i++;
            if (n < f.i)
                return;
        }
    }
    return;
err:
    g->throw_error(0xe);
}
