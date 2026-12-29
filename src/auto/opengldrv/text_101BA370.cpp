/* 15 functions from 0x101BA370 to 0x101BAEF7, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_101CE62C[];
extern const wchar_t D_101CFC70[];
extern const wchar_t D_101CFCD4[];
extern const wchar_t D_101D282C[];
extern const wchar_t D_101D377C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_101CB502(int, int);

void func_101BAB4B(void) {
    appUnwindf(D_101CE62C, D_101D377C);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101BAC51(void) {
    appUnwindf(D_101CE62C, D_101D282C);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101BAD1A(void) {
    appUnwindf(D_101CE62C, D_101CFC70);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101BAEDB(void) {
    appUnwindf(D_101CE62C, D_101CFCD4);
    func_101CB502(0, 0);
    __assume(0);
}

#pragma optimize("y", off)
extern "C" void func_101BA370(void* Dest, int Count) {
    __asm {
        mov ecx, [Count]
        mov edi, [Dest]
        xor eax, eax
        mov ebx, ecx
        shr ecx, 2
        and ebx, 3
        rep stosd
        mov ecx, ebx
        rep stosb
    }
}
#pragma optimize("", on)
