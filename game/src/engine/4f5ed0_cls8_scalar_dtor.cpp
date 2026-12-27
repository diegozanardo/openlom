#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
void __stdcall f4ba1a0() __asm__("__ZN2C8D1Ev");
void __stdcall vec4f5ed0(void *, int, int, void (__stdcall *)());
struct T4f5ed0 {
    void dt() __asm__("__ZN2C8D1Ev");
    T4f5ed0 *cls8_scalar_dtor(unsigned fl);
};
T4f5ed0 *T4f5ed0::cls8_scalar_dtor(unsigned fl)
{
    if (fl & 2) {
#ifdef __LP64__
        eng_dbg_free(lom_vec_destroy(this, (void (*)(void *))f4ba1a0), eng_dbg_file, 0x3f6, 0);
#else
        char *b = (char *)lom_vec_base(this);
        vec4f5ed0(this, lom_vec_size(this), lom_vec_count(this), f4ba1a0);
        if (b != 0)
            eng_dbg_free(b, eng_dbg_file, 0x3f6, 0);
#endif
        return this;
    }
    dt();
    if ((fl & 1) && this != 0)
        eng_dbg_free(this, eng_dbg_file, 0x3eb, 0);
    return this;
}
