/* 2 functions from 0x10912210 to 0x1091229F, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
#pragma comment(linker, "/alternatename:___CxxThrowException@8=__CxxThrowException@8")
extern const wchar_t D_109219EC[];
extern const wchar_t D_10921A88[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall __CxxThrowException(void *, void *);

void func_10912283(void) {
    appUnwindf(D_109219EC, D_10921A88);
    __CxxThrowException(0, 0);
    __assume(0);
}
