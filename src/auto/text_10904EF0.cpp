/* 5 functions from 0x10904EF0 to 0x10904FC9, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_109219EC[];
extern const wchar_t D_10924308[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall __CxxThrowException(void *, void *);

extern "C" int func_10904F64(void) {
    extern int D_10904FA0;
    return (int)&D_10904FA0;
}

extern "C" int func_10904F86(void) {
    extern int D_10904F95;
    return (int)&D_10904F95;
}


void func_10904F6A(void) {
    appUnwindf(D_109219EC, D_10924308);
    __CxxThrowException(0, 0);
    __assume(0);
}
