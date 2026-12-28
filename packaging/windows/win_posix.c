#include <windows.h>
#include <io.h>
#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <wchar.h>
#include <dlfcn.h>
#include <execinfo.h>
#include <SDL3/SDL_stdinc.h>

int dladdr(const void *addr, Dl_info *info)
{
    HMODULE m;
    if (!GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT, (LPCWSTR)addr, &m))
        return 0;
    const char *base = (const char *)m;
    const IMAGE_NT_HEADERS *nt = (const IMAGE_NT_HEADERS *)(base + ((const IMAGE_DOS_HEADER *)base)->e_lfanew);
    DWORD rva = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_EXPORT].VirtualAddress;
    info->dli_fname = "";
    info->dli_fbase = (void *)m;
    info->dli_sname = 0;
    info->dli_saddr = 0;
    if (!rva)
        return 1;
    const IMAGE_EXPORT_DIRECTORY *ex = (const IMAGE_EXPORT_DIRECTORY *)(base + rva);
    const DWORD *funcs = (const DWORD *)(base + ex->AddressOfFunctions);
    const DWORD *names = (const DWORD *)(base + ex->AddressOfNames);
    const WORD *ords = (const WORD *)(base + ex->AddressOfNameOrdinals);
    DWORD want = (DWORD)((const char *)addr - base), best = 0;
    for (DWORD i = 0; i < ex->NumberOfNames; i++) {
        DWORD f = funcs[ords[i]];
        if (f <= want && f > best) {
            best = f;
            info->dli_sname = base + names[i];
            info->dli_saddr = (void *)(base + f);
        }
    }
    return 1;
}

int backtrace(void **frames, int max)
{
    return CaptureStackBackTrace(0, (DWORD)max, frames, 0);
}

static void frame_text(char *out, size_t n, void *p)
{
    Dl_info di;
    if (!dladdr(p, &di))
        snprintf(out, n, "%p", p);
    else
        snprintf(out, n, "%p %s+0x%llx image+0x%llx", p, di.dli_sname ? di.dli_sname : "?",
                 (unsigned long long)(di.dli_saddr ? (char *)p - (char *)di.dli_saddr : 0),
                 (unsigned long long)((char *)p - (char *)di.dli_fbase));
}

char **backtrace_symbols(void *const *frames, int n)
{
    char **v = (char **)malloc((size_t)n * (sizeof *v + 512));
    if (!v)
        return 0;
    for (int i = 0; i < n; i++) {
        v[i] = (char *)(v + n) + (size_t)i * 512;
        frame_text(v[i], 512, frames[i]);
    }
    return v;
}

void backtrace_symbols_fd(void *const *frames, int n, int fd)
{
    char line[512];
    for (int i = 0; i < n; i++) {
        frame_text(line, sizeof line - 1, frames[i]);
        int k = (int)strlen(line);
        line[k++] = '\n';
        _write(fd, line, (unsigned)k);
    }
}

int setenv(const char *name, const char *value, int overwrite)
{
    if (!overwrite && getenv(name))
        return 0;
    return _putenv_s(name, value) ? -1 : 0;
}

int unsetenv(const char *name) { return _putenv_s(name, "") ? -1 : 0; }

void *_Znwm(size_t n)
{
    void *p = malloc(n ? n : 1);
    if (!p)
        abort();
    return p;
}

void *_Znam(size_t n) { return _Znwm(n); }
void _ZdlPv(void *p) { free(p); }
void _ZdaPv(void *p) { free(p); }
void _ZdlPvm(void *p, size_t n) { free(p); }
void _ZdaPvm(void *p, size_t n) { free(p); }

__attribute__((weak)) void lom_dump_frames_crash(void);

static void report(unsigned code, const void *at, const void *data)
{
    char line[512];
    void *fr[64];
    frame_text(line, sizeof line, (void *)at);
    fprintf(stderr, "lom crash: exception 0x%08x addr %p\nlom crash pc %s\n", code, data, line);
    int n = backtrace(fr, 64);
    for (int i = 0; i < n; i++) {
        frame_text(line, sizeof line, fr[i]);
        fprintf(stderr, "%s\n", line);
    }
    if (lom_dump_frames_crash)
        lom_dump_frames_crash();
    fflush(stderr);
}

static LONG WINAPI on_exception(EXCEPTION_POINTERS *x)
{
    EXCEPTION_RECORD *r = x->ExceptionRecord;
    report((unsigned)r->ExceptionCode, r->ExceptionAddress, r->NumberParameters > 1 ? (void *)r->ExceptionInformation[1] : 0);
    TerminateProcess(GetCurrentProcess(), 139);
    return EXCEPTION_EXECUTE_HANDLER;
}

static void on_abort(int sig)
{
    report((unsigned)sig, __builtin_return_address(0), 0);
    TerminateProcess(GetCurrentProcess(), 134);
}

static void open_log(void)
{
    HANDLE h = GetStdHandle(STD_ERROR_HANDLE);
    if (h && h != INVALID_HANDLE_VALUE && GetFileType(h) != FILE_TYPE_UNKNOWN)
        return;
    wchar_t dir[32768];
    DWORD n = GetEnvironmentVariableW(L"LOCALAPPDATA", dir, 32000);
    if (!n || n >= 32000)
        return;
    wcscat(dir, L"\\lomse");
    CreateDirectoryW(dir, 0);
    wcscat(dir, L"\\lomse.log");
    if (_wfreopen(dir, L"w", stderr))
        setvbuf(stderr, 0, _IONBF, 0);
    if (_wfreopen(dir, L"a", stdout))
        setvbuf(stdout, 0, _IONBF, 0);
}

/* SDL3.dll allocates from msvcrt and the game from ucrt; priority 101 runs this before anything that can allocate through SDL. */
__attribute__((constructor(101))) static void lom_one_heap(void)
{
    SDL_SetMemoryFunctions(malloc, calloc, realloc, free);
}

__attribute__((constructor)) static void lom_install_crash_handler(void)
{
    ULONG reserve = 1 << 16;
    SetErrorMode(SEM_FAILCRITICALERRORS | SEM_NOGPFAULTERRORBOX);
    open_log();
    SetThreadStackGuarantee(&reserve);
    SetUnhandledExceptionFilter(on_exception);
    signal(SIGABRT, on_abort);
}

static const char *widen(const char *f, char *buf, size_t cap)
{
    size_t n = strlen(f), o = 0;
    char *out = n * 2 + 1 <= cap ? buf : (char *)malloc(n * 2 + 1);
    if (!out)
        return f;
    while (*f) {
        if (*f != '%') {
            out[o++] = *f++;
            continue;
        }
        out[o++] = *f++;
        while (*f && strchr("-+ #0123456789.*'", *f))
            out[o++] = *f++;
        if (f[0] == 'l' && f[1] && strchr("diouxXn", f[1])) {
            out[o++] = 'l';
            out[o++] = 'l';
            f++;
        } else {
            while (*f && strchr("hljztLI", *f))
                out[o++] = *f++;
        }
        if (*f)
            out[o++] = *f++;
    }
    out[o] = 0;
    return out;
}

/* __mingw_vfprintf writes an unbuffered stream one character at a time, so the text is built first and written once. */
int lom_fmt_vfprintf(FILE *fp, const char *f, va_list ap)
{
    char buf[512], text[1024];
    const char *w = widen(f, buf, sizeof buf);
    char *out = text;
    va_list again;
    va_copy(again, ap);
    int r = __mingw_vsnprintf(text, sizeof text, w, ap);
    if (r >= (int)sizeof text) {
        out = (char *)malloc((size_t)r + 1);
        if (out)
            __mingw_vsnprintf(out, (size_t)r + 1, w, again);
    }
    if (!out)
        r = -1;
    else if (r > 0 && fwrite(out, 1, (size_t)r, fp) != (size_t)r)
        r = -1;
    va_end(again);
    if (out != text)
        free(out);
    if (w != buf && w != f)
        free((void *)w);
    return r;
}

int lom_fmt_vsnprintf(char *s, size_t n, const char *f, va_list ap)
{
    char buf[512];
    const char *w = widen(f, buf, sizeof buf);
    int r = __mingw_vsnprintf(s, n, w, ap);
    if (w != buf && w != f)
        free((void *)w);
    return r;
}

int lom_fmt_vsprintf(char *s, const char *f, va_list ap)
{
    char buf[512];
    const char *w = widen(f, buf, sizeof buf);
    int r = __mingw_vsprintf(s, w, ap);
    if (w != buf && w != f)
        free((void *)w);
    return r;
}

int lom_fmt_vprintf(const char *f, va_list ap)
{
    return lom_fmt_vfprintf(stdout, f, ap);
}

#define VARIADIC(name, params, call) \
    int name params                  \
    {                                \
        va_list ap;                  \
        va_start(ap, f);             \
        int r = call;                \
        va_end(ap);                  \
        return r;                    \
    }

VARIADIC(lom_fmt_printf, (const char *f, ...), lom_fmt_vfprintf(stdout, f, ap))
VARIADIC(lom_fmt_fprintf, (FILE *fp, const char *f, ...), lom_fmt_vfprintf(fp, f, ap))
VARIADIC(lom_fmt_sprintf, (char *s, const char *f, ...), lom_fmt_vsprintf(s, f, ap))
VARIADIC(lom_fmt_snprintf, (char *s, size_t n, const char *f, ...), lom_fmt_vsnprintf(s, n, f, ap))
