#include <windows.h>
#include <mmsystem.h>
#include <limits.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <time.h>
#include <SDL3/SDL.h>

#define SIZE(t, n) _Static_assert(sizeof(t) == n, "sizeof " #t)
#define SAME(e, v) _Static_assert((e) == (v), #e)

SIZE(long, 8);
SIZE(size_t, 8);
SIZE(void *, 8);
SIZE(wchar_t, 2);
SIZE(long long, 8);
SIZE(LONG, 4);
SIZE(ULONG, 4);
SIZE(DWORD, 4);
SIZE(HRESULT, 4);
SIZE(LONGLONG, 8);
SIZE(WPARAM, 8);
SIZE(LPARAM, 8);
SIZE(off_t, 4);
SIZE(off64_t, 8);
SIZE(time_t, 8);
SIZE(struct stat, 48);
SIZE(struct timespec, 16);
SIZE(RECT, 16);
SIZE(MSG, 48);
SIZE(WAVEFORMATEX, 18);
SIZE(BITMAPINFOHEADER, 40);
SIZE(CRITICAL_SECTION, 40);
SIZE(LARGE_INTEGER, 8);
SIZE(FILETIME, 8);
SIZE(WIN32_FIND_DATAA, 320);
SAME(MAXLONG, 2147483647);
SAME(MAXDWORD, 0xffffffffu);
SIZE(MAXLONG, 4);
SIZE((HRESULT)E_FAIL, 4);
SAME(LONG_MAX, __LONG_MAX__);
SAME(SDL_MAX_SINT32, 2147483647);
SAME(SDL_MAX_SINT64, 9223372036854775807ll);
