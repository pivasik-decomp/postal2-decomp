/* 2 functions from 0x1027E5A0 to 0x1027E802, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_102BAF48[];
extern const wchar_t D_102D31E4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_102A1CBA(int, int);

void __fastcall func_1027E5A0(void* self, void* edx, void* arg) {}

void func_1027E7E6(void) {
    appUnwindf(D_102BAF48, D_102D31E4);
    func_102A1CBA(0, 0);
    __assume(0);
}
