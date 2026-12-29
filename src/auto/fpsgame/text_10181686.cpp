#include "common.h"

extern "C" void (__stdcall * const _imp__Sleep)(unsigned);
extern "C" void * (__stdcall * const _imp__GetCurrentProcess)(void);
extern "C" int (__stdcall * const _imp__TerminateProcess)(void *, unsigned);
extern "C" void * (__stdcall * const _imp__SetUnhandledExceptionFilter)(void *);
extern "C" long (__stdcall * const _imp__UnhandledExceptionFilter)(void *);
extern "C" unsigned (__stdcall * const _imp__TlsAlloc)(void);
extern "C" int (__stdcall * const _imp__TlsFree)(unsigned);
extern "C" void * (__stdcall * const _imp__TlsGetValue)(unsigned);
extern "C" int (__stdcall * const _imp__TlsSetValue)(unsigned, void *);
extern "C" int (__stdcall * const _imp__InitializeCriticalSectionAndSpinCount)(void *, unsigned);
extern "C" int (__stdcall * const _imp__HeapFree)(void *, unsigned, void *);
extern "C" unsigned (__stdcall * const _imp__GetLastError)(void);

extern "C" void * (__stdcall * const _imp__GetModuleHandleW)(const wchar_t *);
extern "C" void * (__stdcall * const _imp__GetProcAddress)(void *, const char *);
extern const wchar_t D_1018D0C8[];
extern const char D_1018D0E4[];
extern const char D_1018D0F0[];
extern const char D_1018D0F8[];
extern const char D_1018D104[];
extern const char D_1018D110[];
extern const char D_1018D12C[];
extern const char D_1018D13C[];
extern const char D_1018D150[];
extern const char D_1018D168[];
extern const char D_1018D180[];
extern const char D_1018D194[];
extern const char D_1018D1B4[];
extern const char D_1018D1CC[];
extern const char D_1018D1E4[];
extern const char D_1018D1F8[];
extern const char D_1018D20C[];
extern const char D_1018D228[];
extern const char D_1018D248[];
extern const char D_1018D264[];
extern const char D_1018D284[];
extern const char D_1018D298[];
extern const char D_1018D2B4[];
extern const char D_1018D2C8[];
extern const char D_1018D2D8[];
extern const char D_1018D2E8[];
extern const char D_1018D2F8[];
extern const char D_1018D308[];
extern const char D_1018D324[];
extern const char D_1018D338[];
extern const char D_1018D348[];
extern const char D_1018D35C[];
extern const char D_1018D36C[];
extern const char D_1018D38C[];
extern "C" void (__stdcall * const _imp__GetSystemTimeAsFileTime)(void *);
extern "C" unsigned (__stdcall * const _imp__GetCurrentThreadId)(void);
extern "C" unsigned (__stdcall * const _imp__GetCurrentProcessId)(void);
extern "C" int (__stdcall * const _imp__QueryPerformanceCounter)(void *);
extern "C" void * (__stdcall * const _imp__GetEnvironmentStringsW)(void);
extern "C" int (__stdcall * const _imp__WideCharToMultiByte)(unsigned, unsigned long, const void *, int, char *, int, const char *, int *);
extern "C" int (__stdcall * const _imp__FreeEnvironmentStringsW)(void *);
extern "C" void * __cdecl func_1017DF08(int);
extern unsigned D_101A1420;
extern unsigned D_101A1424;
extern unsigned D_101A1428;
extern unsigned D_101A142C;
extern unsigned D_101A1434;
extern unsigned D_101A1438;
extern unsigned D_101A143C;
extern unsigned D_101A1440;
extern unsigned D_101A1444;
extern unsigned D_101A1448;
extern unsigned D_101A144C;
extern unsigned D_101A1450;
extern unsigned D_101A1454;
extern unsigned D_101A1458;
extern unsigned D_101A145C;
extern unsigned D_101A1460;
extern unsigned D_101A1464;
extern unsigned D_101A1468;
extern unsigned D_101A146C;
extern unsigned D_101A1470;
extern unsigned D_101A1474;
extern unsigned D_101A1478;
extern unsigned D_101A147C;
extern unsigned D_101A1480;
extern unsigned D_101A1484;
extern unsigned D_101A1488;
extern unsigned D_101A148C;
extern unsigned D_101A1490;
extern unsigned D_101A1494;
extern unsigned D_101A1498;
extern unsigned D_101A149C;
extern unsigned D_101A14A0;
extern unsigned D_101A1430;
extern unsigned D_101A1494;
extern int D_1019A9C0;
extern "C" unsigned D_1019A070;
extern "C" unsigned D_1019A074;
extern void *D_1019F9D4;
extern void (*D_101917D0[])();
extern "C" void (*D_101917D0[])();
extern "C" void (*D_101917D0_end[])();
extern void (*D_101917D8[])();
extern "C" void (*D_101917D8[])();
extern "C" void (*D_101917D8_end[])();
#pragma comment(linker, "/alternatename:_D_101917D0=_D_101917D0")
#pragma comment(linker, "/alternatename:_D_101917D8=_D_101917D8")
extern "C" void * __cdecl func_10180086(void);
extern "C" int __cdecl func_10180099(unsigned);

#pragma optimize("s", on)
void __cdecl func_10181686(void *p) {
    if (p) {
        if (!_imp__HeapFree(D_1019F9D4, 0, p)) {
            void *err = func_10180086();
            *(int *)err = func_10180099(_imp__GetLastError());
        }
    }
}

#pragma optimize("s", off)
unsigned __cdecl func_101817E7(unsigned x) {
    unsigned (__stdcall *fn)(unsigned) = (unsigned (__stdcall *)(unsigned))(D_1019A070 ^ D_101A1420);
    if (fn) return fn(x);
    return _imp__TlsAlloc();
}

int __cdecl func_10181805(unsigned idx) {
    int (__stdcall *fn)(unsigned) = (int (__stdcall *)(unsigned))(D_1019A070 ^ D_101A1424);
    if (fn) return fn(idx);
    return _imp__TlsFree(idx);
}

void * __cdecl func_10181824(unsigned idx) {
    void * (__stdcall *fn)(unsigned) = (void * (__stdcall *)(unsigned))(D_1019A070 ^ D_101A1428);
    if (fn) return fn(idx);
    return _imp__TlsGetValue(idx);
}

int __cdecl func_10181843(unsigned idx, void *val) {
    int (__stdcall *fn)(unsigned, void *) = (int (__stdcall *)(unsigned, void *))(D_1019A070 ^ D_101A142C);
    if (fn) return fn(idx, val);
    return _imp__TlsSetValue(idx, val);
}

#pragma optimize("s", on)
int __cdecl func_10181865(void *cs, unsigned spin, unsigned reserved) {
    int (__stdcall *fn)(void *, unsigned, unsigned) = (int (__stdcall *)(void *, unsigned, unsigned))(D_1019A070 ^ D_101A1430);
    if (fn) return fn(cs, spin, reserved);
    _imp__InitializeCriticalSectionAndSpinCount(cs, spin);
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
                r = 1;
        }
        D_1019A9C0 = r;
    }
    return r > 0;
}

#pragma optimize("s", off)
void __cdecl func_10181B5E(unsigned ms) {
    _imp__Sleep(ms);
}

int __cdecl func_10181B6C(unsigned code) {
    return _imp__TerminateProcess(_imp__GetCurrentProcess(), code);
}

long __cdecl func_10181B81(void *info) {
    _imp__SetUnhandledExceptionFilter(0);
    return _imp__UnhandledExceptionFilter(info);
}

#pragma optimize("s", on)
extern "C" __declspec(naked) void __cdecl func_10181B97(void) {
    __asm {
        push esi
        push edi
        mov esi, offset D_101917D0
        mov edi, offset D_101917D0
        jmp check
    loop_top:
        mov eax, [esi]
        test eax, eax
        je next
        call eax
    next:
        add esi, 4
    check:
        cmp esi, edi
        jb loop_top
        pop edi
        pop esi
        ret
    }
}

extern "C" __declspec(naked) void __cdecl func_10181BB7(void) {
    __asm {
        push esi
        push edi
        mov esi, offset D_101917D8
        mov edi, offset D_101917D8
        jmp check
    loop_top:
        mov eax, [esi]
        test eax, eax
        je next
        call eax
    next:
        add esi, 4
    check:
        cmp esi, edi
        jb loop_top
        pop edi
        pop esi
        ret
    }
}

#pragma optimize("s", on)
extern "C" int (__stdcall * const _imp__QueryPerformanceCounter)(void *);
extern "C" unsigned (__stdcall * const _imp__GetCurrentProcessId)(void);
extern "C" unsigned (__stdcall * const _imp__GetCurrentThreadId)(void);
extern "C" void (__stdcall * const _imp__GetSystemTimeAsFileTime)(void *);
extern "C" void __cdecl func_101816BE(void) {
    unsigned ft[2] = {0, 0};
    unsigned existing = D_1019A070;
    if (existing == 0xbb40e64e || (existing & 0xffff0000) == 0) {
        unsigned cookie;
        _imp__GetSystemTimeAsFileTime(ft);
        cookie = ft[0] ^ ft[1];
        cookie ^= _imp__GetCurrentThreadId();
        cookie ^= _imp__GetCurrentProcessId();
        unsigned perf[2];
        _imp__QueryPerformanceCounter(perf);
        cookie ^= perf[0] ^ perf[1];
        cookie ^= (unsigned)&cookie;
        if (cookie == 0xbb40e64e)
            cookie = 0xbb40e64f;
        else if ((cookie & 0xffff0000) == 0)
            cookie |= ((cookie | 0x4711) << 16);
        D_1019A070 = cookie;
        D_1019A074 = ~cookie;
    } else {
        D_1019A074 = ~existing;
    }
}

char * __cdecl func_1018175A(void) {
    wchar_t *env = (wchar_t *)_imp__GetEnvironmentStringsW();
    if (!env) return 0;
    wchar_t *end = env;
    while (*end) {
        while (*end) ++end;
        ++end;
    }
    int count = (int)(end - env) + 1;
    int cb = _imp__WideCharToMultiByte(0, 0, env, count, 0, 0, 0, 0);
    if (cb == 0) {
        _imp__FreeEnvironmentStringsW(env);
        return 0;
    }
    char *buf = (char *)func_1017DF08(cb);
    if (buf == 0) {
        _imp__FreeEnvironmentStringsW(env);
        return 0;
    }
    if (_imp__WideCharToMultiByte(0, 0, env, count, buf, cb, 0, 0) == 0) {
        func_10181686(buf);
        buf = 0;
    }
    _imp__FreeEnvironmentStringsW(env);
    return buf;
}
#pragma optimize("s", off)

void __cdecl func_101818D3(void) {
    void *h = _imp__GetModuleHandleW(D_1018D0C8);
    void * (__stdcall *pGetProc)(void *, const char *) = _imp__GetProcAddress;
    D_101A1420 = (unsigned)pGetProc(h, D_1018D0E4) ^ D_1019A070;
    D_101A1424 = (unsigned)pGetProc(h, D_1018D0F0) ^ D_1019A070;
    D_101A1428 = (unsigned)pGetProc(h, D_1018D0F8) ^ D_1019A070;
    D_101A142C = (unsigned)pGetProc(h, D_1018D104) ^ D_1019A070;
    D_101A1430 = (unsigned)pGetProc(h, D_1018D110) ^ D_1019A070;
    D_101A1434 = (unsigned)pGetProc(h, D_1018D12C) ^ D_1019A070;
    D_101A1438 = (unsigned)pGetProc(h, D_1018D13C) ^ D_1019A070;
    D_101A143C = (unsigned)pGetProc(h, D_1018D150) ^ D_1019A070;
    D_101A1440 = (unsigned)pGetProc(h, D_1018D168) ^ D_1019A070;
    D_101A1444 = (unsigned)pGetProc(h, D_1018D180) ^ D_1019A070;
    D_101A1448 = (unsigned)pGetProc(h, D_1018D194) ^ D_1019A070;
    D_101A144C = (unsigned)pGetProc(h, D_1018D1B4) ^ D_1019A070;
    D_101A1450 = (unsigned)pGetProc(h, D_1018D1CC) ^ D_1019A070;
    D_101A1454 = (unsigned)pGetProc(h, D_1018D1E4) ^ D_1019A070;
    D_101A1458 = (unsigned)pGetProc(h, D_1018D1F8) ^ D_1019A070;
    D_101A145C = (unsigned)pGetProc(h, D_1018D20C) ^ D_1019A070;
    D_101A1460 = (unsigned)pGetProc(h, D_1018D228) ^ D_1019A070;
    D_101A1464 = (unsigned)pGetProc(h, D_1018D248) ^ D_1019A070;
    D_101A1468 = (unsigned)pGetProc(h, D_1018D264) ^ D_1019A070;
    D_101A146C = (unsigned)pGetProc(h, D_1018D284) ^ D_1019A070;
    D_101A1470 = (unsigned)pGetProc(h, D_1018D298) ^ D_1019A070;
    D_101A1478 = (unsigned)pGetProc(h, D_1018D2B4) ^ D_1019A070;
    D_101A1474 = (unsigned)pGetProc(h, D_1018D2C8) ^ D_1019A070;
    D_101A147C = (unsigned)pGetProc(h, D_1018D2D8) ^ D_1019A070;
    D_101A1480 = (unsigned)pGetProc(h, D_1018D2E8) ^ D_1019A070;
    D_101A1484 = (unsigned)pGetProc(h, D_1018D2F8) ^ D_1019A070;
    D_101A1488 = (unsigned)pGetProc(h, D_1018D308) ^ D_1019A070;
    D_101A148C = (unsigned)pGetProc(h, D_1018D324) ^ D_1019A070;
    D_101A1490 = (unsigned)pGetProc(h, D_1018D338) ^ D_1019A070;
    D_101A1494 = (unsigned)pGetProc(h, D_1018D348) ^ D_1019A070;
    D_101A1498 = (unsigned)pGetProc(h, D_1018D35C) ^ D_1019A070;
    D_101A149C = (unsigned)pGetProc(h, D_1018D36C) ^ D_1019A070;
    D_101A14A0 = (unsigned)pGetProc(h, D_1018D38C) ^ D_1019A070;
}
