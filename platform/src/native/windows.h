#ifndef LOM_NATIVE_WINDOWS_H
#define LOM_NATIVE_WINDOWS_H
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
typedef uint8_t BYTE;
typedef uint16_t WORD;
typedef uint32_t DWORD;
typedef int32_t LONG;
typedef int BOOL;
typedef void *HANDLE;
#define TRUE 1
#define FALSE 0
#define HEAP_ZERO_MEMORY 8
static inline HANDLE GetProcessHeap(void) { return NULL; }
static inline void *HeapAlloc(HANDLE h, DWORD flags, size_t n)
{
    (void)h;
    return (flags & HEAP_ZERO_MEMORY) ? calloc(1, n ? n : 1) : malloc(n ? n : 1);
}
static inline BOOL HeapFree(HANDLE h, DWORD flags, void *p)
{
    (void)h;
    (void)flags;
    free(p);
    return TRUE;
}
#endif
