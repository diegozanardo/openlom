#pragma once

struct __attribute__((aligned(8))) TurnEv {
    int f00, f04, f08, f0c, f10, f14, f18, f1c, f20;
    TurnEv() __asm__("__lom_thisret___ZN4G11Z14clear20_50b770Ev");
    ~TurnEv() __asm__("__lom_thisret___Z7op_noopP10GameScript");
};

struct TurnCmd {
    int f00, f04, f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30;
    TurnCmd() __asm__("__lom_thisret___ZN4G11H16init_neg1_51b760Ev");
};

#ifdef __LP64__
static_assert(sizeof(TurnEv) == 40 && __builtin_offsetof(TurnEv, f20) == 32, "");
static_assert(sizeof(TurnCmd) == 52 && __builtin_offsetof(TurnCmd, f30) == 48, "");
#endif
