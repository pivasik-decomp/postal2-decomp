/* 5 functions from 0x10903820 to 0x10903930, found by Ghidra. */
#include "common.h"

#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
#pragma comment(linker, "/alternatename:___CxxThrowException@8=__CxxThrowException@8")
extern const wchar_t D_109219EC[];
extern const wchar_t D_10923FC0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall __CxxThrowException(void *, void *);

extern "C" int func_109038CF(void) {
    extern int D_1090390B;
    return (int)&D_1090390B;
}

void func_109038D5(void) {
    appUnwindf(D_109219EC, D_10923FC0);
    __CxxThrowException(0, 0);
    __assume(0);
}

extern "C" int func_109038F1(void) {
    extern int D_10903900;
    return (int)&D_10903900;
}

