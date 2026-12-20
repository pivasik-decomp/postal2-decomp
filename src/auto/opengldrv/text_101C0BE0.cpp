/* 8 functions from 0x101C0BE0 to 0x101C1510, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_101CE62C[];
extern const wchar_t D_101CFA28[];
extern const wchar_t D_101D36E0[];
extern const wchar_t D_101D3E04[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_101CB502(int, int);

void func_101C10DE(void) {
    appUnwindf(D_101CE62C, D_101CFA28);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C12F0(void) {
    appUnwindf(D_101CE62C, D_101D3E04);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C14F4(void) {
    appUnwindf(D_101CE62C, D_101D36E0);
    func_101CB502(0, 0);
    __assume(0);
}
