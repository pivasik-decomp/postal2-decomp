/* 2 functions from 0x11114620 to 0x11114712, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern "C" const wchar_t D_11121734[];
extern "C" const wchar_t D_11122AE4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1111B91C(int, int);

extern "C" __declspec(naked) void func_111146F6(void) {
    __asm {
        push offset D_11122AE4
        push offset D_11121734
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_1111B91C
    }
}
