/* 2 functions from 0x10179610 to 0x101798B2, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern "C" const wchar_t D_1018A710[];
extern "C" const wchar_t D_1018C754[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1017CD8A(int, int);

extern "C" __declspec(naked) void func_10179896(void) {
    __asm {
        push offset D_1018C754
        push offset D_1018A710
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_1017CD8A
    }
}
