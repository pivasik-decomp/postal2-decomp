/* 2 functions from 0x10709DA0 to 0x10709EC9, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern "C" const wchar_t D_10720808[];
extern "C" const wchar_t D_107225D0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_10718FF8(int, int);

extern "C" __declspec(naked) void func_10709EAD(void) {
    __asm {
        push offset D_107225D0
        push offset D_10720808
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_10718FF8
    }
}
