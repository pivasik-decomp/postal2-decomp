/* 5 functions from 0x10904DB0 to 0x10904EB0, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
#pragma comment(linker, "/alternatename:___CxxThrowException@8=__CxxThrowException@8")
extern const wchar_t D_10924020[];
extern const wchar_t D_109219EC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall __CxxThrowException(void *, void *);

extern "C" int func_10904E4B(void) {
    extern int D_10904E87;
    return (int)&D_10904E87;
}

extern "C" int func_10904E6D(void) {
    extern int D_10904E7C;
    return (int)&D_10904E7C;
}

void func_10904E51(void) {
    appUnwindf(D_10924020, D_109219EC);
    __CxxThrowException(0, 0);
    __assume(0);
}
