#ifndef LOM_POSIX_H
#define LOM_POSIX_H
#ifndef __APPLE__
#include <stdint.h>
#include <time.h>
#include <SDL3/SDL.h>
#ifdef __linux__
#define CLOCK_UPTIME_RAW CLOCK_MONOTONIC_RAW
#else
#define CLOCK_UPTIME_RAW CLOCK_MONOTONIC
#endif

static inline uint64_t clock_gettime_nsec_np(clockid_t clock)
{
    struct timespec ts;
    clock_gettime(clock, &ts);
    return (uint64_t)ts.tv_sec * 1000000000u + (uint64_t)ts.tv_nsec;
}

static inline int pthread_main_np(void)
{
    return SDL_IsMainThread();
}
#endif
#endif
