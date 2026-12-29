/* 15 functions from 0x1002B416 to 0x1002B967, found by Ghidra. */
#include "common.h"

extern "C" void (__stdcall * const _imp__Sleep)(unsigned long);
#pragma optimize("s", on)
extern "C" void * (__stdcall * const _imp__GetModuleHandleW)(const wchar_t *);
extern "C" void * (__stdcall * const _imp__GetProcAddress)(void *, const char *);
extern const wchar_t D_10036340[];
extern const char D_1003635C[];
extern const char D_10036368[];
extern const char D_10036370[];
extern const char D_1003637C[];
extern const char D_10036388[];
extern const char D_100363A4[];
extern const char D_100363B4[];
extern const char D_100363C8[];
extern const char D_100363E0[];
extern const char D_100363F8[];
extern const char D_1003640C[];
extern const char D_1003642C[];
extern const char D_10036444[];
extern const char D_1003645C[];
extern const char D_10036470[];
extern const char D_10036484[];
extern const char D_100364A0[];
extern const char D_100364C0[];
extern const char D_100364DC[];
extern const char D_100364FC[];
extern const char D_10036510[];
extern const char D_1003652C[];
extern const char D_10036540[];
extern const char D_10036550[];
extern const char D_10036560[];
extern const char D_10036570[];
extern const char D_10036580[];
extern const char D_1003659C[];
extern const char D_100365B0[];
extern const char D_100365C0[];
extern const char D_100365D4[];
extern const char D_100365E4[];
extern const char D_10036604[];
extern unsigned D_100446C0;
extern unsigned D_100446C4;
extern unsigned D_100446C8;
extern unsigned D_100446CC;
extern unsigned D_100446D4;
extern unsigned D_100446D8;
extern unsigned D_100446DC;
extern unsigned D_100446E0;
extern unsigned D_100446E4;
extern unsigned D_100446E8;
extern unsigned D_100446EC;
extern unsigned D_100446F0;
extern unsigned D_100446F4;
extern unsigned D_100446F8;
extern unsigned D_100446FC;
extern unsigned D_10044700;
extern unsigned D_10044704;
extern unsigned D_10044708;
extern unsigned D_1004470C;
extern unsigned D_10044710;
extern unsigned D_10044714;
extern unsigned D_10044718;
extern unsigned D_1004471C;
extern unsigned D_10044720;
extern unsigned D_10044724;
extern unsigned D_10044728;
extern unsigned D_1004472C;
extern unsigned D_10044730;
extern unsigned D_10044734;
extern unsigned D_10044738;
extern unsigned D_1004473C;
extern unsigned D_10044740;
extern unsigned D_100446D0;
extern unsigned D_10044734;
extern unsigned D_10040054;
extern "C" int (__stdcall * const _imp__HeapFree)(void *, unsigned, void *);
extern "C" unsigned (__stdcall * const _imp__GetLastError)(void);
extern void *D_10042C40;
extern "C" void * __cdecl func_1002C177(void);
extern "C" int __cdecl func_1002C18A(unsigned);
void __cdecl func_1002B416(void *p) {
    if (p) {
        if (!_imp__HeapFree(D_10042C40, 0, p)) {
            void *err = func_1002C177();
            *(int *)err = func_1002C18A(_imp__GetLastError());
        }
    }
}

extern "C" unsigned (__stdcall * const _imp__TlsAlloc)(void);
unsigned __cdecl func_1002B577(unsigned x) {
    unsigned (__stdcall *fn)(unsigned) = (unsigned (__stdcall *)(unsigned))(D_10040054 ^ D_100446C0);
    if (fn) return fn(x);
    return _imp__TlsAlloc();
}

extern "C" int (__stdcall * const _imp__TlsFree)(unsigned);
extern "C" void * (__stdcall * const _imp__TlsGetValue)(unsigned);
int __cdecl func_1002B595(unsigned idx) {
    int (__stdcall *fn)(unsigned) = (int (__stdcall *)(unsigned))(D_10040054 ^ D_100446C4);
    if (fn) return fn(idx);
    return _imp__TlsFree(idx);
}

void * __cdecl func_1002B5B4(unsigned idx) {
    void * (__stdcall *fn)(unsigned) = (void * (__stdcall *)(unsigned))(D_10040054 ^ D_100446C8);
    if (fn) return fn(idx);
    return _imp__TlsGetValue(idx);
}

extern "C" int (__stdcall * const _imp__TlsSetValue)(unsigned, void *);
int __cdecl func_1002B5D3(unsigned idx, void *val) {
    int (__stdcall *fn)(unsigned, void *) = (int (__stdcall *)(unsigned, void *))(D_10040054 ^ D_100446CC);
    if (fn) return fn(idx, val);
    return _imp__TlsSetValue(idx, val);
}

extern "C" int (__stdcall * const _imp__InitializeCriticalSectionAndSpinCount)(void *, unsigned);
int __cdecl func_1002B5F5(void *cs, unsigned spin, unsigned reserved) {
    int (__stdcall *fn)(void *, unsigned, unsigned) = (int (__stdcall *)(void *, unsigned, unsigned))(D_10040054 ^ D_100446D0);
    if (fn) return fn(cs, spin, reserved);
    _imp__InitializeCriticalSectionAndSpinCount(cs, spin);
    return 1;
}

void __cdecl func_1002B663(void) {
    void *h = _imp__GetModuleHandleW(D_10036340);
    void * (__stdcall *pGetProc)(void *, const char *) = _imp__GetProcAddress;
    D_100446C0 = (unsigned)pGetProc(h, D_1003635C) ^ D_10040054;
    D_100446C4 = (unsigned)pGetProc(h, D_10036368) ^ D_10040054;
    D_100446C8 = (unsigned)pGetProc(h, D_10036370) ^ D_10040054;
    D_100446CC = (unsigned)pGetProc(h, D_1003637C) ^ D_10040054;
    D_100446D0 = (unsigned)pGetProc(h, D_10036388) ^ D_10040054;
    D_100446D4 = (unsigned)pGetProc(h, D_100363A4) ^ D_10040054;
    D_100446D8 = (unsigned)pGetProc(h, D_100363B4) ^ D_10040054;
    D_100446DC = (unsigned)pGetProc(h, D_100363C8) ^ D_10040054;
    D_100446E0 = (unsigned)pGetProc(h, D_100363E0) ^ D_10040054;
    D_100446E4 = (unsigned)pGetProc(h, D_100363F8) ^ D_10040054;
    D_100446E8 = (unsigned)pGetProc(h, D_1003640C) ^ D_10040054;
    D_100446EC = (unsigned)pGetProc(h, D_1003642C) ^ D_10040054;
    D_100446F0 = (unsigned)pGetProc(h, D_10036444) ^ D_10040054;
    D_100446F4 = (unsigned)pGetProc(h, D_1003645C) ^ D_10040054;
    D_100446F8 = (unsigned)pGetProc(h, D_10036470) ^ D_10040054;
    D_100446FC = (unsigned)pGetProc(h, D_10036484) ^ D_10040054;
    D_10044700 = (unsigned)pGetProc(h, D_100364A0) ^ D_10040054;
    D_10044704 = (unsigned)pGetProc(h, D_100364C0) ^ D_10040054;
    D_10044708 = (unsigned)pGetProc(h, D_100364DC) ^ D_10040054;
    D_1004470C = (unsigned)pGetProc(h, D_100364FC) ^ D_10040054;
    D_10044710 = (unsigned)pGetProc(h, D_10036510) ^ D_10040054;
    D_10044718 = (unsigned)pGetProc(h, D_1003652C) ^ D_10040054;
    D_10044714 = (unsigned)pGetProc(h, D_10036540) ^ D_10040054;
    D_1004471C = (unsigned)pGetProc(h, D_10036550) ^ D_10040054;
    D_10044720 = (unsigned)pGetProc(h, D_10036560) ^ D_10040054;
    D_10044724 = (unsigned)pGetProc(h, D_10036570) ^ D_10040054;
    D_10044728 = (unsigned)pGetProc(h, D_10036580) ^ D_10040054;
    D_1004472C = (unsigned)pGetProc(h, D_1003659C) ^ D_10040054;
    D_10044730 = (unsigned)pGetProc(h, D_100365B0) ^ D_10040054;
    D_10044734 = (unsigned)pGetProc(h, D_100365C0) ^ D_10040054;
    D_10044738 = (unsigned)pGetProc(h, D_100365D4) ^ D_10040054;
    D_1004473C = (unsigned)pGetProc(h, D_100365E4) ^ D_10040054;
    D_10044740 = (unsigned)pGetProc(h, D_10036604) ^ D_10040054;
}

void func_1002B8EE(unsigned long ms) {
  _imp__Sleep(ms);
}

extern "C" void * (__stdcall * const _imp__GetCurrentProcess)(void);
extern "C" int (__stdcall * const _imp__TerminateProcess)(void *, unsigned);
int __cdecl func_1002B8FC(unsigned code) {
    return _imp__TerminateProcess(_imp__GetCurrentProcess(), code);
}

extern "C" void * (__stdcall * const _imp__SetUnhandledExceptionFilter)(void *);
extern "C" long (__stdcall * const _imp__UnhandledExceptionFilter)(void *);
extern "C" int (__stdcall * const _imp__WideCharToMultiByte)(unsigned, unsigned long, const void *, int, char *, int, const char *, int *);
long __cdecl func_1002B911(void *info) {
    _imp__SetUnhandledExceptionFilter(0);
    return _imp__UnhandledExceptionFilter(info);
}

extern "C" void (*D_1003AC18[])();
extern "C" __declspec(naked) void __cdecl func_1002B927(void) {
    __asm {
        push esi
        push edi
        mov esi, offset D_1003AC18
        mov edi, offset D_1003AC18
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

extern "C" void (*D_1003AC20[])();
extern "C" __declspec(naked) void __cdecl func_1002B947(void) {
    __asm {
        push esi
        push edi
        mov esi, offset D_1003AC20
        mov edi, offset D_1003AC20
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

extern "C" wchar_t* (__stdcall * const _imp__GetEnvironmentStringsW)();
extern "C" int (__stdcall * const _imp__FreeEnvironmentStringsW)(wchar_t*);
extern "C" char* func_10028838(unsigned);
char* func_1002B4EA() {
 wchar_t* env=_imp__GetEnvironmentStringsW();
 if(!env)return 0;
 wchar_t* end=env;
 if(*end) do { while(*++end){} ++end; } while(*end);
 int n=(int)(end-env)+1;
 int bytes=_imp__WideCharToMultiByte(0,0,env,n,0,0,0,0);
 if(bytes) {
  char* copy=func_10028838(bytes);
  if(copy) {
   if(!_imp__WideCharToMultiByte(0,0,env,n,copy,bytes,0,0)) { func_1002B416(copy);copy=0; }
   _imp__FreeEnvironmentStringsW(env);
   if(copy)return copy;
   return 0;
  }
 }
 _imp__FreeEnvironmentStringsW(env);
 return 0;
}

extern unsigned D_10040054, D_10040058;
#pragma optimize("s",on)
extern "C" int (__stdcall * const _imp__QueryPerformanceCounter)(void *);
extern "C" unsigned (__stdcall * const _imp__GetCurrentProcessId)(void);
extern "C" unsigned (__stdcall * const _imp__GetCurrentThreadId)(void);
extern "C" void (__stdcall * const _imp__GetSystemTimeAsFileTime)(void *);
void __cdecl func_1002B44E(void) {
    unsigned ft[2] = {0, 0};
    unsigned existing = D_10040054;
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
        D_10040054 = cookie;
        D_10040058 = ~cookie;
    } else {
        D_10040058 = ~existing;
    }
}

#pragma optimize("",on)

extern "C" int D_100400F0;
extern "C" unsigned int D_10044734;
extern "C" unsigned int D_10040054;
#pragma optimize("s", on)
extern "C" int __cdecl func_1002B623(void) {
    int r = D_100400F0;
    if (r < 0) {
        unsigned len = 0;
        int (__stdcall *fn)(unsigned *, void *) = (int (__stdcall *)(unsigned *, void *))(D_10040054 ^ D_10044734);
        r = 0;
        if (fn) {
            if (fn(&len, 0) == 0x7a)
                r = 1;
        }
        D_100400F0 = r;
    }
    return r > 0;
}
#pragma optimize("", on)
