/* 2 functions from 0x10177E40 to 0x101781E3, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern "C" const wchar_t D_1018A710[];
extern "C" const wchar_t D_1018C584[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1017CD8A(int, int);

extern "C" __declspec(naked) void func_101781C7(void) {
    __asm {
        push offset D_1018C584
        push offset D_1018A710
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_1017CD8A
    }
}
