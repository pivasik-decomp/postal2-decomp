/* 2 functions from 0x102346C0 to 0x1023475C, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")

extern const wchar_t D_102BAF48[];
extern const wchar_t D_102C1A68[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_102A1CBA(int, int);
void func_10234740(void) {
    appUnwindf(D_102BAF48, D_102C1A68);
    func_102A1CBA(0, 0);
    __assume(0);
}
