#include "common.h"

extern "C" __declspec(dllimport) void * __stdcall GetModuleHandleW(const wchar_t *);
extern "C" __declspec(dllimport) void * __stdcall GetProcAddress(void *, const char *);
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

extern const wchar_t D_1037F9E0[];
extern const char D_1037F9FC[];
extern const char D_1037FA08[];
extern const char D_1037FA10[];
extern const char D_1037FA1C[];
extern const char D_1037FA28[];
extern const char D_1037FA44[];
extern const char D_1037FA54[];
extern const char D_1037FA68[];
extern const char D_1037FA80[];
extern const char D_1037FA98[];
extern const char D_1037FAAC[];
extern const char D_1037FACC[];
extern const char D_1037FAE4[];
extern const char D_1037FAFC[];
extern const char D_1037FB10[];
extern const char D_1037FB24[];
extern const char D_1037FB40[];
extern const char D_1037FB60[];
extern const char D_1037FB7C[];
extern const char D_1037FB9C[];
extern const char D_1037FBB0[];
extern const char D_1037FBCC[];
extern const char D_1037FBE0[];
extern const char D_1037FBF0[];
extern const char D_1037FC00[];
extern const char D_1037FC10[];
extern const char D_1037FC20[];
extern const char D_1037FC3C[];
extern const char D_1037FC50[];
extern const char D_1037FC60[];
extern const char D_1037FC74[];
extern const char D_1037FC84[];
extern const char D_1037FCA4[];
extern unsigned D_1038B494;
extern unsigned D_1038B498;
extern unsigned D_1038B49C;
extern unsigned D_1038B4A0;
extern unsigned D_1038B4A4;
extern unsigned D_1038B4A8;
extern unsigned D_1038B4AC;
extern unsigned D_1038B4B0;
extern unsigned D_1038B4B4;
extern unsigned D_1038B4B8;
extern unsigned D_1038B4BC;
extern unsigned D_1038B4C0;
extern unsigned D_1038B4C4;
extern unsigned D_1038B4C8;
extern unsigned D_1038B4CC;
extern unsigned D_1038B4D0;
extern unsigned D_1038B4D8;
extern unsigned D_1038B4D4;
extern unsigned D_1038B4DC;
extern unsigned D_1038B4E0;
extern unsigned D_1038B4E4;
extern unsigned D_1038B4E8;
extern unsigned D_1038B4EC;
extern unsigned D_1038B4F0;
extern unsigned D_1038B4F8;
extern unsigned D_1038B4FC;
extern unsigned D_1038B500;
extern unsigned D_1038B480;
extern unsigned D_1038B484;
extern unsigned D_1038B488;
extern unsigned D_1038B48C;
extern unsigned D_1038B490;
extern unsigned D_1038B4F4;
extern int D_103870A8;
extern unsigned D_1038701C;
extern void *D_103899FC;
extern "C" void * __cdecl func_10377017(void);
extern "C" int __cdecl func_1037702A(unsigned);
extern void (*D_10383FE0[])();
extern "C" void (*D_10383FE0_end[])();
extern void (*D_10383FE8[])();
extern "C" void (*D_10383FE8_end[])();
#pragma comment(linker, "/alternatename:_D_10383FE0_end=_D_10383FE0")
#pragma comment(linker, "/alternatename:_D_10383FE8_end=_D_10383FE8")

#pragma optimize("s", on)
void __cdecl func_10376275(void *p) {
    if (p) {
        if (!HeapFree(D_103899FC, 0, p)) {
            void *err = func_10377017();
            *(int *)err = func_1037702A(GetLastError());
        }
    }
}
#pragma optimize("s", off)

unsigned __cdecl func_103763D6(unsigned x) {
    unsigned (__stdcall *fn)(unsigned) = (unsigned (__stdcall *)(unsigned))(D_1038701C ^ D_1038B480);
    if (fn) return fn(x);
    return TlsAlloc();
}

int __cdecl func_103763F4(unsigned idx) {
    int (__stdcall *fn)(unsigned) = (int (__stdcall *)(unsigned))(D_1038701C ^ D_1038B484);
    if (fn) return fn(idx);
    return TlsFree(idx);
}

void * __cdecl func_10376413(unsigned idx) {
    void * (__stdcall *fn)(unsigned) = (void * (__stdcall *)(unsigned))(D_1038701C ^ D_1038B488);
    if (fn) return fn(idx);
    return TlsGetValue(idx);
}

int __cdecl func_10376432(unsigned idx, void *val) {
    int (__stdcall *fn)(unsigned, void *) = (int (__stdcall *)(unsigned, void *))(D_1038701C ^ D_1038B48C);
    if (fn) return fn(idx, val);
    return TlsSetValue(idx, val);
}

#pragma optimize("s", on)
int __cdecl func_10376454(void *cs, unsigned spin, unsigned reserved) {
    int (__stdcall *fn)(void *, unsigned, unsigned) = (int (__stdcall *)(void *, unsigned, unsigned))(D_1038701C ^ D_1038B490);
    if (fn) return fn(cs, spin, reserved);
    InitializeCriticalSectionAndSpinCount(cs, spin);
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

void __cdecl func_1037674D(unsigned ms) {
    Sleep(ms);
}

int __cdecl func_1037675B(unsigned code) {
    return TerminateProcess(GetCurrentProcess(), code);
}

long __cdecl func_10376770(void *info) {
    SetUnhandledExceptionFilter(0);
    return UnhandledExceptionFilter(info);
}

#pragma optimize("s", on)
void __cdecl func_10376786(void) {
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

void __cdecl func_103764C2(void) {
    void *h = GetModuleHandleW(D_1037F9E0);
    D_1038B480 = (unsigned)GetProcAddress(h, D_1037F9FC) ^ D_1038701C;
    D_1038B484 = (unsigned)GetProcAddress(h, D_1037FA08) ^ D_1038701C;
    D_1038B488 = (unsigned)GetProcAddress(h, D_1037FA10) ^ D_1038701C;
    D_1038B48C = (unsigned)GetProcAddress(h, D_1037FA1C) ^ D_1038701C;
    D_1038B490 = (unsigned)GetProcAddress(h, D_1037FA28) ^ D_1038701C;
    D_1038B494 = (unsigned)GetProcAddress(h, D_1037FA44) ^ D_1038701C;
    D_1038B498 = (unsigned)GetProcAddress(h, D_1037FA54) ^ D_1038701C;
    D_1038B49C = (unsigned)GetProcAddress(h, D_1037FA68) ^ D_1038701C;
    D_1038B4A0 = (unsigned)GetProcAddress(h, D_1037FA80) ^ D_1038701C;
    D_1038B4A4 = (unsigned)GetProcAddress(h, D_1037FA98) ^ D_1038701C;
    D_1038B4A8 = (unsigned)GetProcAddress(h, D_1037FAAC) ^ D_1038701C;
    D_1038B4AC = (unsigned)GetProcAddress(h, D_1037FACC) ^ D_1038701C;
    D_1038B4B0 = (unsigned)GetProcAddress(h, D_1037FAE4) ^ D_1038701C;
    D_1038B4B4 = (unsigned)GetProcAddress(h, D_1037FAFC) ^ D_1038701C;
    D_1038B4B8 = (unsigned)GetProcAddress(h, D_1037FB10) ^ D_1038701C;
    D_1038B4BC = (unsigned)GetProcAddress(h, D_1037FB24) ^ D_1038701C;
    D_1038B4C0 = (unsigned)GetProcAddress(h, D_1037FB40) ^ D_1038701C;
    D_1038B4C4 = (unsigned)GetProcAddress(h, D_1037FB60) ^ D_1038701C;
    D_1038B4C8 = (unsigned)GetProcAddress(h, D_1037FB7C) ^ D_1038701C;
    D_1038B4CC = (unsigned)GetProcAddress(h, D_1037FB9C) ^ D_1038701C;
    D_1038B4D0 = (unsigned)GetProcAddress(h, D_1037FBB0) ^ D_1038701C;
    D_1038B4D8 = (unsigned)GetProcAddress(h, D_1037FBCC) ^ D_1038701C;
    D_1038B4D4 = (unsigned)GetProcAddress(h, D_1037FBE0) ^ D_1038701C;
    D_1038B4DC = (unsigned)GetProcAddress(h, D_1037FBF0) ^ D_1038701C;
    D_1038B4E0 = (unsigned)GetProcAddress(h, D_1037FC00) ^ D_1038701C;
    D_1038B4E4 = (unsigned)GetProcAddress(h, D_1037FC10) ^ D_1038701C;
    D_1038B4E8 = (unsigned)GetProcAddress(h, D_1037FC20) ^ D_1038701C;
    D_1038B4EC = (unsigned)GetProcAddress(h, D_1037FC3C) ^ D_1038701C;
    D_1038B4F0 = (unsigned)GetProcAddress(h, D_1037FC50) ^ D_1038701C;
    D_1038B4F4 = (unsigned)GetProcAddress(h, D_1037FC60) ^ D_1038701C;
    D_1038B4F8 = (unsigned)GetProcAddress(h, D_1037FC74) ^ D_1038701C;
    D_1038B4FC = (unsigned)GetProcAddress(h, D_1037FC84) ^ D_1038701C;
    D_1038B500 = (unsigned)GetProcAddress(h, D_1037FCA4) ^ D_1038701C;
}
