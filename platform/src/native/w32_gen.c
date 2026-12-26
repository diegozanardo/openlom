#include <stddef.h>
#include <string.h>
#include "lom_platform.h"
#include "lom_native.h"

extern uint32_t lom_stub_last_error;

static unsigned stub_calls_TextOutA;
long TextOutA()
{
    if (__atomic_fetch_add(&stub_calls_TextOutA, 1, __ATOMIC_SEQ_CST) == 0) lom_log(LOM_LOG_WARN, "native win32 stub TextOutA called: unsupported");
    lom_stub_last_error = 120;
    return 0;
}

static unsigned stub_calls_TerminateThread;
long TerminateThread()
{
    if (__atomic_fetch_add(&stub_calls_TerminateThread, 1, __ATOMIC_SEQ_CST) == 0) lom_log(LOM_LOG_WARN, "native win32 stub TerminateThread called: unsupported");
    lom_stub_last_error = 50;
    return 0;
}

unsigned lom_w32_stub_calls(const char *name)
{
    if (!strcmp(name, "TextOutA")) return stub_calls_TextOutA;
    if (!strcmp(name, "TerminateThread")) return stub_calls_TerminateThread;
    return 0xffffffffu;
}

__asm__(".text\n.p2align 2\n.globl _J1Imp54d098\n_J1Imp54d098:\n\tb _GetModuleHandleA\n");
__asm__(".text\n.p2align 2\n.globl _J1Imp54d29c\n_J1Imp54d29c:\n\tb _PostQuitMessage\n");
__asm__(".text\n.p2align 2\n.globl _J1Imp54d0c0\n_J1Imp54d0c0:\n\tb _lom_game_dbgbreak\n");
__asm__(".text\n.p2align 2\n.globl _g_54d284\n_g_54d284:\n\tb _PeekMessageA\n");
__asm__(".text\n.p2align 2\n.globl _h54d284\n_h54d284:\n\tb _PeekMessageA\n");
__asm__(".text\n.p2align 2\n.globl _h54d0f8\n_h54d0f8:\n\tb _lom_game_dbgstr\n");
__asm__(".text\n.p2align 2\n.globl _h54d354\n_h54d354:\n\tb _lom_movie_wait\n");
__asm__(".text\n.p2align 2\n.globl _h54d358\n_h54d358:\n\tb _lom_movie_next_frame\n");
__asm__(".text\n.p2align 2\n.globl _h54d35c\n_h54d35c:\n\tb _lom_movie_use_sound_device\n");
__asm__(".text\n.p2align 2\n.globl _h54d360\n_h54d360:\n\tb _lom_movie_do_frame\n");
__asm__(".text\n.p2align 2\n.globl _h54d364\n_h54d364:\n\tb _lom_movie_close\n");
__asm__(".text\n.p2align 2\n.globl _h54d368\n_h54d368:\n\tb _lom_movie_to_buffer\n");
__asm__(".text\n.p2align 2\n.globl _h54d36c\n_h54d36c:\n\tb _lom_movie_sound_on\n");
__asm__(".text\n.p2align 2\n.globl _h54d370\n_h54d370:\n\tb _lom_movie_open\n");

void GetFocus(void);
void SetActiveWindow(void);
void SetFocus(void);
void ShowWindow(void);
void *g_54d0c0;
void *g_54d0d8;
void *g_54d0dc;
void *g_54d0f8;
void *g_54d298;
void *g_54d2c0;
void *g_54d328;
void *g_54d32c;
void *g_54d334;

void lom_w32_iat_init(void)
{
    g_54d0c0 = (void *)lom_game_dbgbreak;
    g_54d0d8 = (void *)lom_game_cs_enter;
    g_54d0dc = (void *)lom_game_cs_leave;
    g_54d0f8 = (void *)lom_game_dbgstr;
    g_54d298 = (void *)lom_game_ptinrect;
    g_54d2c0 = (void *)ShowWindow;
    g_54d328 = (void *)SetActiveWindow;
    g_54d32c = (void *)GetFocus;
    g_54d334 = (void *)SetFocus;
}
