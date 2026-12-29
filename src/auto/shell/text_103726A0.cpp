/* 2 functions from 0x103726A0 to 0x10372794, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern "C" const wchar_t D_1037F284[];
extern "C" const wchar_t D_1037F82C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_10372C6C(int, int);

extern "C" __declspec(naked) void func_10372778(void) {
    __asm {
        push offset D_1037F82C
        push offset D_1037F284
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_10372C6C
    }
}
