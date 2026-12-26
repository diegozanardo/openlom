#include "../../include/lom/unit.h"
#include "../frozen/f8285f94b2feb32a.h"
#include "../frozen/2e1591f8e412a55d.h"
#include "../../include/lom/lp64.h"
extern char g_5725f4[];
#define W4C4_MS(n, v) do { c3_sprintf(buf, g_5725f4, (n), (v)); g_vm_5a7b78->print_helper(LOM_SVP(buf)); } while (0)
void __cdecl op_memorystatistics(GameScript *vm)
{
    char buf[200];
    for (W3a3MemStat *p = &g_55e7f0[0]; p < &g_55e7f0[39]; p++) {
        c3_sprintf(buf, g_5725f4, p->name, *p->val);
        g_vm_5a7b78->print_helper(LOM_SVP(buf));
    }
    W4C4_MS(g_5725ec, g_58787c);
    W4C4_MS(g_55e144, g_vm_5a7b78->string_bytes);
    W4C4_MS(g_55e14c, g_vm_5a7b78->dict_bytes);
    W4C4_MS(g_55e154, g_vm_5a7b78->array_bytes);
    W4C4_MS(g_5725dc, *(int *)&g_vm_5a7b78->unk_a88[0]);
    W4C4_MS(g_5725d0, *(int *)&g_vm_5a7b78->unk_a88[4]);
    W4C4_MS(g_5725c8, g_vm_5a7b78->name_bytes);
    W4C4_MS(g_55e0fc, *(int *)&g_vm_5a7b78->unk_a94[0]);
    W4C4_MS(g_55de90, *(int *)&g_vm_5a7b78->unk_a94[4]);
    W4C4_MS(g_5725b8, g_vm_5a7b78->alloc_bytes);
}
