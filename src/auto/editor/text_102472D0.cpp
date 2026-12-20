/* 2 functions from 0x102472D0 to 0x10247375, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_102BAF48[];
extern const wchar_t D_102C7A00[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_102A1CBA(int, int);

void func_10247359(void) {
    appUnwindf(D_102BAF48, D_102C7A00);
    func_102A1CBA(0, 0);
    __assume(0);
}
