/* 2 functions from 0x102647F0 to 0x102648F4, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern "C" const wchar_t D_102BAF48[];
extern "C" const wchar_t D_102C93B0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_102A1CBA(int, int);

extern "C" __declspec(naked) void func_102648D8(void) {
    __asm {
        push offset D_102C93B0
        push offset D_102BAF48
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_102A1CBA
    }
}
