#pragma once
struct __attribute__((aligned(8))) W4a4Faith {
    char b[0x38];
    W4a4Faith() __asm__("__ZN5G2rSpC1Ev");
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3fa, 0); }
char lom_gap_0[40]; };
