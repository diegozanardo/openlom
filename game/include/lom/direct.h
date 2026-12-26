#ifdef LOM_DIRECT
extern "C" unsigned int __cdecl lom_game_ticks(unsigned int site);
extern "C" void __cdecl lom_game_sleep(unsigned int ms);
extern "C" void *__cdecl lom_game_galloc(unsigned int flags, unsigned long bytes);
extern "C" void *__cdecl lom_game_gfree(void *h);
extern "C" void *__cdecl lom_game_glock(void *h);
extern "C" int __cdecl lom_game_gunlock(void *h);
extern "C" void *__cdecl lom_game_ghandle(const void *p);
extern "C" void *__cdecl lom_game_lfree(void *h);
extern "C" void __cdecl lom_game_memstatus(void *ms);
extern "C" long __cdecl lom_game_xchg(volatile long *target, long value);
extern "C" void *__cdecl lom_game_valloc(void *addr, unsigned long bytes, unsigned long type, unsigned long prot);
extern "C" int __cdecl lom_game_vfree(void *addr, unsigned long bytes, unsigned long type);
extern "C" unsigned int __cdecl lom_game_lasterr(void);
extern "C" void __cdecl lom_game_dbgstr(const char *s);
extern "C" void __cdecl lom_game_dbgbreak(void);
extern "C" unsigned int __cdecl lom_game_fmtmsg(unsigned int flags, const void *src, unsigned int id, unsigned int lang, char *buf, unsigned int size, void *args);
extern "C" int __cdecl lom_game_msgbox(const char *text, const char *cap, unsigned int type);
extern "C" int __cdecl lom_game_ptinrect(const void *r, int x, int y);
extern "C" int __cdecl lom_game_guid(void *g);
extern "C" void __cdecl lom_game_cs_init(void *cs);
extern "C" void __cdecl lom_game_cs_enter(void *cs);
extern "C" void __cdecl lom_game_cs_leave(void *cs);
extern "C" void __cdecl lom_game_cs_delete(void *cs);
extern "C" void *__cdecl lom_game_event_create(void *sa, int manual, int initial, const char *name);
extern "C" int __cdecl lom_game_event_set(void *h);
extern "C" int __cdecl lom_game_event_reset(void *h);
extern "C" unsigned int __cdecl lom_game_wait(void *h, unsigned int ms);
extern "C" int __cdecl lom_game_close(void *h);
extern "C" void *__cdecl lom_game_createfile(const char *name, unsigned int access, unsigned int share, void *sa, unsigned int disp, unsigned int flags, void *tmpl);
extern "C" void *__cdecl lom_game_createmap(void *file, void *sa, unsigned int prot, unsigned int hi, unsigned int lo, const char *name);
extern "C" void *__cdecl lom_game_mapview(void *map, unsigned int access, unsigned int hi, unsigned int lo, unsigned int bytes);
extern "C" int __cdecl lom_game_unmapview(const void *p);
extern "C" unsigned int __cdecl lom_game_filesize(void *h, unsigned int *hi);
extern "C" int __cdecl lom_game_filetime(void *h, void *created, void *accessed, void *written);
extern "C" int __cdecl lom_game_cmpfiletime(const void *a, const void *b);
extern "C" int __cdecl lom_game_delfile(const char *name);
extern "C" int __cdecl lom_game_mkdir(const char *name, void *sa);
extern "C" unsigned int __cdecl lom_game_tmppath(unsigned int n, char *buf);
extern "C" unsigned int __cdecl lom_game_tmpname(const char *dir, const char *prefix, unsigned int unique, char *out);
extern "C" unsigned int __cdecl lom_game_modpath(void *module, char *buf, unsigned int size);
extern "C" unsigned int __cdecl lom_game_drivetype(const char *root);
extern "C" int __cdecl lom_game_diskfree(const char *root, unsigned int *spc, unsigned int *bps, unsigned int *free_clusters, unsigned int *total_clusters);
extern "C" int __cdecl lom_game_regopen(unsigned int parent, const char *sub, unsigned int opt, unsigned int sam, unsigned int *out);
extern "C" int __cdecl lom_game_regquery(unsigned int key, const char *name, unsigned int *res, unsigned int *type, unsigned char *data, unsigned int *cb);
extern "C" int __cdecl lom_game_regclose(unsigned int key);
extern "C" void *lom_game_smem_alloc_p;
extern "C" void *lom_game_smem_free_p;
#define GetTickCount() lom_game_ticks(1)
#define timeGetTime() lom_game_ticks(2)
#define Sleep(ms) lom_game_sleep(ms)
#define GlobalAlloc(flags, bytes) lom_game_galloc(flags, bytes)
#define GlobalFree(h) lom_game_gfree(h)
#define GlobalLock(h) lom_game_glock(h)
#define GlobalUnlock(h) lom_game_gunlock(h)
#define GlobalHandle(p) lom_game_ghandle(p)
#define LocalFree(h) lom_game_lfree(h)
#define GlobalMemoryStatus(ms) lom_game_memstatus(ms)
#define InterlockedExchange(target, value) lom_game_xchg(target, value)
#define VirtualAlloc(addr, bytes, type, prot) lom_game_valloc(addr, bytes, type, prot)
#define VirtualFree(addr, bytes, type) lom_game_vfree(addr, bytes, type)
#define GetLastError() lom_game_lasterr()
#define OutputDebugStringA(s) lom_game_dbgstr(s)
#define g_54d0f8(s) lom_game_dbgstr(s)
#define h54d0f8(s) lom_game_dbgstr(s)
#define DebugBreak() lom_game_dbgbreak()
#define g_54d0c0() lom_game_dbgbreak()
#define J1Imp54d0c0() lom_game_dbgbreak()
#define FormatMessageA(flags, src, id, lang, buf, size, args) lom_game_fmtmsg(flags, src, id, lang, buf, size, args)
#define MessageBoxA(w, text, cap, type) lom_game_msgbox(text, cap, type)
#define PtInRect(r, x, y) lom_game_ptinrect(r, x, y)
#define g_54d298(r, x, y) lom_game_ptinrect(r, x, y)
#define CoCreateGuid(g) lom_game_guid(g)
#define InitializeCriticalSection(cs) lom_game_cs_init((void *)(cs))
#define EnterCriticalSection(cs) lom_game_cs_enter((void *)(cs))
#define g_54d0d8(cs) lom_game_cs_enter((void *)(cs))
#define LeaveCriticalSection(cs) lom_game_cs_leave((void *)(cs))
#define g_54d0dc(cs) lom_game_cs_leave((void *)(cs))
#define DeleteCriticalSection(cs) lom_game_cs_delete((void *)(cs))
#define CreateEventA(sa, manual, initial, name) lom_game_event_create((void *)(sa), (int)(manual), (int)(initial), (const char *)(name))
#define SetEvent(h) lom_game_event_set((void *)(h))
#define ResetEvent(h) lom_game_event_reset((void *)(h))
#define WaitForSingleObject(h, ms) lom_game_wait((void *)(h), (unsigned int)(ms))
#define CloseHandle(h) lom_game_close((void *)(h))
#define CreateFileA(name, access, share, sa, disp, flags, tmpl) lom_game_createfile(name, access, share, (void *)(sa), disp, flags, (void *)(tmpl))
#define CreateFileMappingA(file, sa, prot, hi, lo, name) lom_game_createmap((void *)(file), (void *)(sa), prot, hi, lo, (const char *)(name))
#define MapViewOfFile(map, access, hi, lo, bytes) lom_game_mapview((void *)(map), access, hi, lo, bytes)
#define UnmapViewOfFile(p) lom_game_unmapview((const void *)(p))
#define GetFileSize(h, hi) lom_game_filesize((void *)(h), (unsigned int *)(hi))
#define GetFileTime(h, c, a, w) lom_game_filetime((void *)(h), (void *)(c), (void *)(a), (void *)(w))
#define CompareFileTime(a, b) lom_game_cmpfiletime((const void *)(a), (const void *)(b))
#define DeleteFileA(name) lom_game_delfile(name)
#define CreateDirectoryA(name, sa) lom_game_mkdir(name, (void *)(sa))
#define GetTempPathA(n, buf) lom_game_tmppath(n, buf)
#define GetTempFileNameA(dir, prefix, unique, out) lom_game_tmpname(dir, prefix, unique, out)
#define GetModuleFileNameA(m, buf, size) lom_game_modpath((void *)(m), buf, size)
#define GetDriveTypeA(root) lom_game_drivetype(root)
#define GetDiskFreeSpaceA(root, a, b, c, d) lom_game_diskfree(root, (unsigned int *)(a), (unsigned int *)(b), (unsigned int *)(c), (unsigned int *)(d))
#define RegOpenKeyExA(key, sub, opt, sam, out) lom_game_regopen(key, sub, opt, sam, (unsigned int *)(out))
#define RegQueryValueExA(key, name, res, type, data, cb) lom_game_regquery(key, name, (unsigned int *)(res), (unsigned int *)(type), (unsigned char *)(data), (unsigned int *)(cb))
#define RegCloseKey(key) lom_game_regclose(key)
#define __imp__h54d258 lom_game_smem_alloc_p
#define __imp__h54d268 lom_game_smem_free_p
#endif
