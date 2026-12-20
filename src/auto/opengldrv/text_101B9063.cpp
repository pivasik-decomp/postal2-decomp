/* 4 functions from 0x101B9063 to 0x101B98ED, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_101CE62C[];
extern const wchar_t D_101CF5C8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_101CB502(int, int);

extern const wchar_t _D_102BAF48[];
extern const wchar_t _D_102BFD84[];
void func_101B9063(void) {
    appUnwindf(_D_102BAF48, _D_102BFD84);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101B98D1(void) {
    appUnwindf(D_101CE62C, D_101CF5C8);
    func_101CB502(0, 0);
    __assume(0);
}
