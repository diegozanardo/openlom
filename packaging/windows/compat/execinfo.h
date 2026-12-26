#pragma once
#ifdef __cplusplus
extern "C" {
#endif
int backtrace(void **frames, int max);
char **backtrace_symbols(void *const *frames, int n);
void backtrace_symbols_fd(void *const *frames, int n, int fd);
#ifdef __cplusplus
}
#endif
