#if __has_include(<execinfo.h>)
#include <execinfo.h>
#define LOM_HAVE_BACKTRACE 1
#endif
#include <dlfcn.h>
#if __has_include(<sys/ucontext.h>)
#include <sys/ucontext.h>
#endif
#include <errno.h>
#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

extern char *__cxa_demangle(const char *, char *, unsigned long *, int *);

static void bt(void)
{
#ifdef LOM_HAVE_BACKTRACE
    void *fr[64];
    int n = backtrace(fr, 64);
    backtrace_symbols_fd(fr, n, 2);
#endif
}

void lom_trap_undefined(const char *sym)
{
    int st = 0;
    char *d = __cxa_demangle(sym + (sym[0] == '_'), NULL, NULL, &st);
    fprintf(stderr, "lom trap: undefined symbol called: %s (%s)\n", d && !st ? d : sym, sym);
    bt();
    fflush(stderr);
    _exit(98);
}

void lom_refused(const char *what)
{
    static int trap = -1;
    if (trap < 0)
    {
        const char *e = getenv("LOM_REFUSED");
        trap = e && !strcmp(e, "trap");
    }
    fprintf(stderr, "lom refused: %s\n", what);
    if (trap)
        __builtin_trap();
}

__attribute__((weak)) void lom_dump_frames_crash(void);

#ifndef _WIN32
static void on_signal(int sig, siginfo_t *si, void *ctx)
{
    fprintf(stderr, "lom crash: signal %d (%s) addr %p\n", sig, strsignal(sig), si->si_addr);
#ifdef __APPLE__
    {
        ucontext_t *uc = (ucontext_t *)ctx;
        __typeof__(uc->uc_mcontext->__ss) *r = &uc->uc_mcontext->__ss;
        void *pc = (void *)__darwin_arm_thread_state64_get_pc(*r);
        Dl_info di;
        const char *nm = dladdr(pc, &di) && di.dli_sname ? di.dli_sname : "?";
        fprintf(stderr, "lom crash pc %p %s+%ld lr %p sp %p\n", pc, nm, di.dli_saddr ? (long)((char *)pc - (char *)di.dli_saddr) : 0L, (void *)__darwin_arm_thread_state64_get_lr(*r), (void *)__darwin_arm_thread_state64_get_sp(*r));
        for (int i = 0; i < 9; i++)
            fprintf(stderr, "lom crash x%d %016llx\n", i, r->__x[i]);
    }
#elif defined(__linux__)
    {
        ucontext_t *uc = (ucontext_t *)ctx;
#ifdef __x86_64__
        void *pc = (void *)uc->uc_mcontext.gregs[REG_RIP], *sp = (void *)uc->uc_mcontext.gregs[REG_RSP];
#else
        void *pc = (void *)uc->uc_mcontext.pc, *sp = (void *)uc->uc_mcontext.sp;
#endif
        Dl_info di;
        const char *nm = dladdr(pc, &di) && di.dli_sname ? di.dli_sname : "?";
        fprintf(stderr, "lom crash pc %p %s+%ld sp %p\n", pc, nm, di.dli_saddr ? (long)((char *)pc - (char *)di.dli_saddr) : 0L, sp);
    }
#else
    (void)ctx;
#endif
    bt();
    if (lom_dump_frames_crash)
        lom_dump_frames_crash();
    fflush(stderr);
    _exit(128 + sig);
}

__attribute__((constructor)) static void lom_install_crash_handler(void)
{
    static char stack[1 << 16];
    stack_t ss = {.ss_sp = stack, .ss_size = sizeof stack};
    sigaltstack(&ss, NULL);
    struct sigaction sa;
    memset(&sa, 0, sizeof sa);
    sa.sa_sigaction = on_signal;
    sa.sa_flags = SA_SIGINFO | SA_ONSTACK;
    sigemptyset(&sa.sa_mask);
    int sigs[] = {SIGSEGV, SIGBUS, SIGILL, SIGABRT, SIGFPE, SIGTRAP};
    for (unsigned i = 0; i < sizeof sigs / sizeof *sigs; i++) sigaction(sigs[i], &sa, NULL);
}
#endif

#ifndef __APPLE__
int *__error(void)
{
    return &errno;
}
#endif
