/* 2 functions from 0x1024B600 to 0x1024B6A6, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_102BAF48[];
extern const wchar_t D_102C89DC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_102A1CBA(int, int);

void func_1024B68A(void) {
    appUnwindf(D_102BAF48, D_102C89DC);
    func_102A1CBA(0, 0);
    __assume(0);
}
