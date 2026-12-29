/* 2 functions from 0x1027E0A0 to 0x1027E493, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern "C" const wchar_t D_102BAF48[];
extern "C" const wchar_t D_102D4670[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_102A1CBA(int, int);

extern "C" __declspec(naked) void func_1027E477(void) {
    __asm {
        push offset D_102D4670
        push offset D_102BAF48
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_102A1CBA
    }
}
