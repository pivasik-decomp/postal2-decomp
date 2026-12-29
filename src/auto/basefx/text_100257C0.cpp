/* 2 functions from 0x100257C0 to 0x100258CA, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern "C" const wchar_t D_10035494[];
extern "C" const wchar_t D_10036020[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_10027942(int, int);

extern "C" __declspec(naked) void func_100258AE(void) {
    __asm {
        push offset D_10036020
        push offset D_10035494
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_10027942
    }
}
