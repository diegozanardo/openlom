#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
extern char script_msg_55e368[];
extern char script_msg_55e384[];
extern char script_msg_55e3a0[];
void GameScript::exec_checked(unsigned tag, lom_svpay payload, int net_pop)
{
#ifdef __LP64__
    if ((tag & 0xff) <= 5) payload.v = (unsigned)payload.v;
#endif
    int dtop = dict_top;
    int osp = sp;
    exec_value(tag, payload);
    if (quit_flag)
        return;
    int dchg = dtop != dict_top;
    int schg = (osp - net_pop) != sp;
    if (!dchg && !schg)
        return;
    int ti = trace_index;
    if (ti < 100 && (tag & 0xff) == 6) {
        lom_cst(8, &(trace[ti].tag),  (tag));
        LOM_SVW(trace[ti], payload);
        trace_index++;
    }
    if (dchg && schg) {
        set_error_message(script_msg_55e3a0);
    } else if (dchg) {
        set_error_message(script_msg_55e384);
    } else {
        set_error_message(script_msg_55e368);
    }
    trace_index = ti;
}
