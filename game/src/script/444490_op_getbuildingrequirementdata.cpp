#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_getbuildingrequirementdata(GameScript *vm)
{
    ScriptValue v = ((OgVM *)vm)->pop_raise_inline();
    int k, f;
    float g;
    if (!script_value_decode(&v, &k, &f, &g)) {
        vm->throw_error(0xe);
        return;
    }
    OgM *o;
    int r;
    if (fetch_4442d0(vm, &o)) {
        switch (k) {
        case 0: OG_PUSH_FIXED(vm, OG_FLD(o, 0x10)); return;
        case 2: OG_PUSH_FIXED(vm, OG_FLD(o, 0x14)); return;
        case 3: r = OG_FLD(o, 0x18); break;
        case 4: r = OG_FLD(o, 0xc); break;
        default:
            vm->set_error_message(g_555b78);
            VM_PUSH_LOCALVAL(vm, 1, -1);
            return;
        }
        OG_PUSH_FIXED(vm, r);
    }
}
