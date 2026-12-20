#include "common.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned);
extern "C" __declspec(dllimport) void * __stdcall GetCurrentProcess(void);
extern "C" __declspec(dllimport) int __stdcall TerminateProcess(void *, unsigned);
extern "C" __declspec(dllimport) void * __stdcall SetUnhandledExceptionFilter(void *);
extern "C" __declspec(dllimport) long __stdcall UnhandledExceptionFilter(void *);
extern "C" __declspec(dllimport) unsigned __stdcall TlsAlloc(void);
extern "C" __declspec(dllimport) int __stdcall TlsFree(unsigned);
extern "C" __declspec(dllimport) void * __stdcall TlsGetValue(unsigned);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned, void *);
extern "C" __declspec(dllimport) int __stdcall InitializeCriticalSectionAndSpinCount(void *, unsigned);
extern "C" __declspec(dllimport) int __stdcall HeapFree(void *, unsigned, void *);
extern "C" __declspec(dllimport) unsigned __stdcall GetLastError(void);

extern "C" __declspec(dllimport) void __stdcall GetSystemTimeAsFileTime(void *);
extern "C" __declspec(dllimport) unsigned __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) unsigned __stdcall GetCurrentProcessId(void);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(void *);
extern "C" __declspec(dllimport) void * __stdcall GetEnvironmentStringsW(void);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(unsigned, unsigned long, const void *, int, char *, int, const char *, int *);
extern "C" __declspec(dllimport) int __stdcall FreeEnvironmentStringsW(void *);
extern "C" void * __cdecl func_1017DF08(int);
extern unsigned D_101A1420;
extern unsigned D_101A1424;
extern unsigned D_101A1428;
extern unsigned D_101A142C;
extern unsigned D_101A1430;
extern unsigned D_101A1494;
extern int D_1019A9C0;
extern unsigned D_1019A070;
extern unsigned D_1019A074;
extern void *D_1019F9D4;
extern void (*D_101917D0[])();
extern "C" void (*D_101917D0_end[])();
extern void (*D_101917D8[])();
extern "C" void (*D_101917D8_end[])();
#pragma comment(linker, "/alternatename:_D_101917D0_end=_D_101917D0")
#pragma comment(linker, "/alternatename:_D_101917D8_end=_D_101917D8")
extern "C" void * __cdecl func_10180086(void);
extern "C" int __cdecl func_10180099(unsigned);

#pragma optimize("s", on)
void __cdecl func_10181686(void *p) {
    if (p) {
        if (!HeapFree(D_1019F9D4, 0, p)) {
            void *err = func_10180086();
            *(int *)err = func_10180099(GetLastError());
        }
    }
}

#pragma optimize("s", off)
unsigned __cdecl func_101817E7(unsigned x) {
    unsigned (__stdcall *fn)(unsigned) = (unsigned (__stdcall *)(unsigned))(D_1019A070 ^ D_101A1420);
    if (fn) return fn(x);
    return TlsAlloc();
}

int __cdecl func_10181805(unsigned idx) {
    int (__stdcall *fn)(unsigned) = (int (__stdcall *)(unsigned))(D_1019A070 ^ D_101A1424);
    if (fn) return fn(idx);
    return TlsFree(idx);
}

void * __cdecl func_10181824(unsigned idx) {
    void * (__stdcall *fn)(unsigned) = (void * (__stdcall *)(unsigned))(D_1019A070 ^ D_101A1428);
    if (fn) return fn(idx);
    return TlsGetValue(idx);
}

int __cdecl func_10181843(unsigned idx, void *val) {
    int (__stdcall *fn)(unsigned, void *) = (int (__stdcall *)(unsigned, void *))(D_1019A070 ^ D_101A142C);
    if (fn) return fn(idx, val);
    return TlsSetValue(idx, val);
}

#pragma optimize("s", on)
int __cdecl func_10181865(void *cs, unsigned spin, unsigned reserved) {
    int (__stdcall *fn)(void *, unsigned, unsigned) = (int (__stdcall *)(void *, unsigned, unsigned))(D_1019A070 ^ D_101A1430);
    if (fn) return fn(cs, spin, reserved);
    InitializeCriticalSectionAndSpinCount(cs, spin);
    return 1;
}

#pragma optimize("s", on)
int __cdecl func_10181893(void) {
    int r = D_1019A9C0;
    if (r < 0) {
        unsigned len = 0;
        int (__stdcall *fn)(unsigned *, void *) = (int (__stdcall *)(unsigned *, void *))(D_1019A070 ^ D_101A1494);
        r = 0;
        if (fn) {
            if (fn(&len, 0) == 0x7a)
                r++;
        }
    }
    D_1019A9C0 = r;
    return r > 0;
}

#pragma optimize("s", off)
void __cdecl func_10181B5E(unsigned ms) {
    Sleep(ms);
}

int __cdecl func_10181B6C(unsigned code) {
    return TerminateProcess(GetCurrentProcess(), code);
}

long __cdecl func_10181B81(void *info) {
    SetUnhandledExceptionFilter(0);
    return UnhandledExceptionFilter(info);
}

#pragma optimize("s", on)
void __cdecl func_10181B97(void) {
    for (void (**p)() = D_101917D0; p < D_101917D0_end; ++p) {
        if (*p) (*p)();
    }
}

void __cdecl func_10181BB7(void) {
    for (void (**p)() = D_101917D8; p < D_101917D8_end; ++p) {
        if (*p) (*p)();
    }
}

#pragma optimize("s", on)
void __cdecl func_101816BE(void) {
    unsigned cookie = D_1019A070;
    if (cookie == 0xbb40e64e || (cookie & 0xffff0000) == 0) {
        unsigned ft[2];
        ft[0] = 0;
        ft[1] = 0;
        GetSystemTimeAsFileTime(ft);
        cookie = ft[0] ^ ft[1];
        cookie ^= GetCurrentThreadId();
        cookie ^= GetCurrentProcessId();
        unsigned perf[2];
        QueryPerformanceCounter(perf);
        cookie ^= perf[0] ^ perf[1];
        cookie ^= (unsigned)&cookie;
        if (cookie == 0xbb40e64e)
            cookie = 0xbb40e64f;
        else if ((cookie & 0xffff0000) == 0)
            cookie |= ((cookie | 0x4711) << 16);
        D_1019A070 = cookie;
    }
    D_1019A074 = ~cookie;
}

char * __cdecl func_1018175A(void) {
    wchar_t *env = (wchar_t *)GetEnvironmentStringsW();
    if (!env) return 0;
    wchar_t *p = env;
    if (*p) {
        for (;;) {
            do { ++p; } while (*p);
            ++p;
            if (!*p) break;
        }
    }
    int count = (int)(p - env) + 1;
    int len = WideCharToMultiByte(0, 0, env, count, 0, 0, 0, 0);
    if (!len) {
        FreeEnvironmentStringsW(env);
        return 0;
    }
    char *buf = (char *)func_1017DF08(len);
    if (!buf) {
        FreeEnvironmentStringsW(env);
        return 0;
    }
    if (!WideCharToMultiByte(0, 0, env, count, buf, len, 0, 0)) {
        func_10181686(buf);
        buf = 0;
    }
    FreeEnvironmentStringsW(env);
    return buf;
}
#pragma optimize("s", off)
