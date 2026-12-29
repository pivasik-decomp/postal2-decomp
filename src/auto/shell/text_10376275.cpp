#include "common.h"

extern "C" void * (__stdcall * _imp__GetModuleHandleW)(const wchar_t *);
extern "C" void * (__stdcall * _imp__GetProcAddress)(void *, const char *);
extern "C" void (__stdcall * _imp__Sleep)(unsigned);
extern "C" void * (__stdcall * _imp__GetCurrentProcess)(void);
extern "C" int (__stdcall * _imp__TerminateProcess)(void *, unsigned);
extern "C" void * (__stdcall * _imp__SetUnhandledExceptionFilter)(void *);
extern "C" long (__stdcall * _imp__UnhandledExceptionFilter)(void *);
extern "C" unsigned (__stdcall * _imp__TlsAlloc)(void);
extern "C" int (__stdcall * _imp__TlsFree)(unsigned);
extern "C" void * (__stdcall * _imp__TlsGetValue)(unsigned);
extern "C" int (__stdcall * _imp__TlsSetValue)(unsigned, void *);
extern "C" int (__stdcall * _imp__InitializeCriticalSectionAndSpinCount)(void *, unsigned);
extern "C" int (__stdcall * _imp__HeapFree)(void *, unsigned, void *);
extern "C" unsigned (__stdcall * _imp__GetLastError)(void);

extern "C" const wchar_t D_1037F9E0[];
extern "C" const char D_1037F9FC[];
extern "C" const char D_1037FA08[];
extern "C" const char D_1037FA10[];
extern "C" const char D_1037FA1C[];
extern "C" const char D_1037FA28[];
extern "C" const char D_1037FA44[];
extern "C" const char D_1037FA54[];
extern "C" const char D_1037FA68[];
extern "C" const char D_1037FA80[];
extern "C" const char D_1037FA98[];
extern "C" const char D_1037FAAC[];
extern "C" const char D_1037FACC[];
extern "C" const char D_1037FAE4[];
extern "C" const char D_1037FAFC[];
extern "C" const char D_1037FB10[];
extern "C" const char D_1037FB24[];
extern "C" const char D_1037FB40[];
extern "C" const char D_1037FB60[];
extern "C" const char D_1037FB7C[];
extern "C" const char D_1037FB9C[];
extern "C" const char D_1037FBB0[];
extern "C" const char D_1037FBCC[];
extern "C" const char D_1037FBE0[];
extern "C" const char D_1037FBF0[];
extern "C" const char D_1037FC00[];
extern "C" const char D_1037FC10[];
extern "C" const char D_1037FC20[];
extern "C" const char D_1037FC3C[];
extern "C" const char D_1037FC50[];
extern "C" const char D_1037FC60[];
extern "C" const char D_1037FC74[];
extern "C" const char D_1037FC84[];
extern "C" const char D_1037FCA4[];
extern "C" unsigned D_1038B494;
extern "C" unsigned D_1038B498;
extern "C" unsigned D_1038B49C;
extern "C" unsigned D_1038B4A0;
extern "C" unsigned D_1038B4A4;
extern "C" unsigned D_1038B4A8;
extern "C" unsigned D_1038B4AC;
extern "C" unsigned D_1038B4B0;
extern "C" unsigned D_1038B4B4;
extern "C" unsigned D_1038B4B8;
extern "C" unsigned D_1038B4BC;
extern "C" unsigned D_1038B4C0;
extern "C" unsigned D_1038B4C4;
extern "C" unsigned D_1038B4C8;
extern "C" unsigned D_1038B4CC;
extern "C" unsigned D_1038B4D0;
extern "C" unsigned D_1038B4D8;
extern "C" unsigned D_1038B4D4;
extern "C" unsigned D_1038B4DC;
extern "C" unsigned D_1038B4E0;
extern "C" unsigned D_1038B4E4;
extern "C" unsigned D_1038B4E8;
extern "C" unsigned D_1038B4EC;
extern "C" unsigned D_1038B4F0;
extern "C" unsigned D_1038B4F8;
extern "C" unsigned D_1038B4FC;
extern "C" unsigned D_1038B500;
extern "C" unsigned D_1038B480;
extern "C" unsigned D_1038B484;
extern "C" unsigned D_1038B488;
extern "C" unsigned D_1038B48C;
extern "C" unsigned D_1038B490;
extern "C" unsigned D_1038B4F4;
extern "C" int D_103870A8;
extern "C" unsigned D_1038701C;
extern "C" void *D_103899FC;
extern "C" void * __cdecl func_10377017(void);
extern "C" int __cdecl func_1037702A(unsigned);
extern "C" void (*D_10383FE0[])();
extern "C" void (*D_10383FE0_end[])();
extern "C" void (*D_10383FE8[])();
extern "C" void (*D_10383FE8_end[])();
#pragma comment(linker, "/alternatename:_D_10383FE0_end=_D_10383FE0")
#pragma comment(linker, "/alternatename:_D_10383FE8_end=_D_10383FE8")

#pragma optimize("s", on)
extern "C" void __cdecl func_10376275(void *p) {
    if (p) {
        if (!_imp__HeapFree(D_103899FC, 0, p)) {
            void *err = func_10377017();
            *(int *)err = func_1037702A(_imp__GetLastError());
        }
    }
}
#pragma optimize("s", off)

extern "C" unsigned __cdecl func_103763D6(unsigned x) {
    unsigned (__stdcall *fn)(unsigned) = (unsigned (__stdcall *)(unsigned))(D_1038701C ^ D_1038B480);
    if (fn) return fn(x);
    return _imp__TlsAlloc();
}

extern "C" int __cdecl func_103763F4(unsigned idx) {
    int (__stdcall *fn)(unsigned) = (int (__stdcall *)(unsigned))(D_1038701C ^ D_1038B484);
    if (fn) return fn(idx);
    return _imp__TlsFree(idx);
}

extern "C" void * __cdecl func_10376413(unsigned idx) {
    void * (__stdcall *fn)(unsigned) = (void * (__stdcall *)(unsigned))(D_1038701C ^ D_1038B488);
    if (fn) return fn(idx);
    return _imp__TlsGetValue(idx);
}

extern "C" int __cdecl func_10376432(unsigned idx, void *val) {
    int (__stdcall *fn)(unsigned, void *) = (int (__stdcall *)(unsigned, void *))(D_1038701C ^ D_1038B48C);
    if (fn) return fn(idx, val);
    return _imp__TlsSetValue(idx, val);
}

#pragma optimize("s", on)
extern "C" int __cdecl func_10376454(void *cs, unsigned spin, unsigned reserved) {
    int (__stdcall *fn)(void *, unsigned, unsigned) = (int (__stdcall *)(void *, unsigned, unsigned))(D_1038701C ^ D_1038B490);
    if (fn) return fn(cs, spin, reserved);
    _imp__InitializeCriticalSectionAndSpinCount(cs, spin);
    return 1;
}

int __cdecl func_10376482(void) {
    int r = D_103870A8;
    if (r < 0) {
        unsigned len = 0;
        int (__stdcall *fn)(unsigned *, void *) = (int (__stdcall *)(unsigned *, void *))(D_1038701C ^ D_1038B4F4);
        r = 0;
        if (fn) {
            if (fn(&len, 0) == 0x7a)
                ++r;
        }
        D_103870A8 = r;
    }
    return r > 0;
}
#pragma optimize("s", off)

extern "C" void __cdecl func_1037674D(unsigned ms) {
    _imp__Sleep(ms);
}

extern "C" int __cdecl func_1037675B(unsigned code) {
    return _imp__TerminateProcess(_imp__GetCurrentProcess(), code);
}

extern "C" long __cdecl func_10376770(void *info) {
    _imp__SetUnhandledExceptionFilter(0);
    return _imp__UnhandledExceptionFilter(info);
}

#pragma optimize("s", on)
extern "C" void __cdecl func_10376786(void) {
    for (void (**p)() = D_10383FE0; p < D_10383FE0_end; ++p) {
        if (*p) (*p)();
    }
}

void __cdecl func_103767A6(void) {
    for (void (**p)() = D_10383FE8; p < D_10383FE8_end; ++p) {
        if (*p) (*p)();
    }
}
#pragma optimize("s", off)

extern "C" void __cdecl func_103764C2(void) {
    void *h = _imp__GetModuleHandleW(D_1037F9E0);
    D_1038B480 = (unsigned)_imp__GetProcAddress(h, D_1037F9FC) ^ D_1038701C;
    D_1038B484 = (unsigned)_imp__GetProcAddress(h, D_1037FA08) ^ D_1038701C;
    D_1038B488 = (unsigned)_imp__GetProcAddress(h, D_1037FA10) ^ D_1038701C;
    D_1038B48C = (unsigned)_imp__GetProcAddress(h, D_1037FA1C) ^ D_1038701C;
    D_1038B490 = (unsigned)_imp__GetProcAddress(h, D_1037FA28) ^ D_1038701C;
    D_1038B494 = (unsigned)_imp__GetProcAddress(h, D_1037FA44) ^ D_1038701C;
    D_1038B498 = (unsigned)_imp__GetProcAddress(h, D_1037FA54) ^ D_1038701C;
    D_1038B49C = (unsigned)_imp__GetProcAddress(h, D_1037FA68) ^ D_1038701C;
    D_1038B4A0 = (unsigned)_imp__GetProcAddress(h, D_1037FA80) ^ D_1038701C;
    D_1038B4A4 = (unsigned)_imp__GetProcAddress(h, D_1037FA98) ^ D_1038701C;
    D_1038B4A8 = (unsigned)_imp__GetProcAddress(h, D_1037FAAC) ^ D_1038701C;
    D_1038B4AC = (unsigned)_imp__GetProcAddress(h, D_1037FACC) ^ D_1038701C;
    D_1038B4B0 = (unsigned)_imp__GetProcAddress(h, D_1037FAE4) ^ D_1038701C;
    D_1038B4B4 = (unsigned)_imp__GetProcAddress(h, D_1037FAFC) ^ D_1038701C;
    D_1038B4B8 = (unsigned)_imp__GetProcAddress(h, D_1037FB10) ^ D_1038701C;
    D_1038B4BC = (unsigned)_imp__GetProcAddress(h, D_1037FB24) ^ D_1038701C;
    D_1038B4C0 = (unsigned)_imp__GetProcAddress(h, D_1037FB40) ^ D_1038701C;
    D_1038B4C4 = (unsigned)_imp__GetProcAddress(h, D_1037FB60) ^ D_1038701C;
    D_1038B4C8 = (unsigned)_imp__GetProcAddress(h, D_1037FB7C) ^ D_1038701C;
    D_1038B4CC = (unsigned)_imp__GetProcAddress(h, D_1037FB9C) ^ D_1038701C;
    D_1038B4D0 = (unsigned)_imp__GetProcAddress(h, D_1037FBB0) ^ D_1038701C;
    D_1038B4D8 = (unsigned)_imp__GetProcAddress(h, D_1037FBCC) ^ D_1038701C;
    D_1038B4D4 = (unsigned)_imp__GetProcAddress(h, D_1037FBE0) ^ D_1038701C;
    D_1038B4DC = (unsigned)_imp__GetProcAddress(h, D_1037FBF0) ^ D_1038701C;
    D_1038B4E0 = (unsigned)_imp__GetProcAddress(h, D_1037FC00) ^ D_1038701C;
    D_1038B4E4 = (unsigned)_imp__GetProcAddress(h, D_1037FC10) ^ D_1038701C;
    D_1038B4E8 = (unsigned)_imp__GetProcAddress(h, D_1037FC20) ^ D_1038701C;
    D_1038B4EC = (unsigned)_imp__GetProcAddress(h, D_1037FC3C) ^ D_1038701C;
    D_1038B4F0 = (unsigned)_imp__GetProcAddress(h, D_1037FC50) ^ D_1038701C;
    D_1038B4F4 = (unsigned)_imp__GetProcAddress(h, D_1037FC60) ^ D_1038701C;
    D_1038B4F8 = (unsigned)_imp__GetProcAddress(h, D_1037FC74) ^ D_1038701C;
    D_1038B4FC = (unsigned)_imp__GetProcAddress(h, D_1037FC84) ^ D_1038701C;
    D_1038B500 = (unsigned)_imp__GetProcAddress(h, D_1037FCA4) ^ D_1038701C;
}

#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" wchar_t* (__stdcall* _imp__GetEnvironmentStringsW)();
extern "C" int (__stdcall* _imp__FreeEnvironmentStringsW)(wchar_t*);
extern "C" int (__stdcall* _imp__WideCharToMultiByte)(unsigned,unsigned,const wchar_t*,int,char*,int,const char*,int*);
extern "C" char* func_10373B38(unsigned);
extern "C" char* func_10376349() {
 wchar_t* env=_imp__GetEnvironmentStringsW();
 if(!env)return 0;
 wchar_t* end=env;
 if(*end) do { while(*++end){} ++end; } while(*end);
 int n=(int)(end-env)+1;
 int bytes=_imp__WideCharToMultiByte(0,0,env,n,0,0,0,0);
 if(bytes) {
  char* copy=func_10373B38(bytes);
  if(copy) {
   if(!_imp__WideCharToMultiByte(0,0,env,n,copy,bytes,0,0)) { func_10376275(copy);copy=0; }
   _imp__FreeEnvironmentStringsW(env);
   if(copy)return copy;
   return 0;
  }
 }
 _imp__FreeEnvironmentStringsW(env);
 return 0;
}
#pragma optimize("",on)

extern "C" unsigned D_1038701C, D_10387020;
#pragma optimize("s",on)
extern "C" int (__stdcall* _imp__QueryPerformanceCounter)(void *);
extern "C" unsigned (__stdcall* _imp__GetCurrentProcessId)(void);
extern "C" unsigned (__stdcall* _imp__GetCurrentThreadId)(void);
extern "C" void (__stdcall* _imp__GetSystemTimeAsFileTime)(void *);
extern "C" void __cdecl func_103762AD(void) {
    unsigned ft[2] = {0, 0};
    unsigned existing = D_1038701C;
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
        D_1038701C = cookie;
        D_10387020 = ~cookie;
    } else {
        D_10387020 = ~existing;
    }
}

#pragma optimize("",on)
