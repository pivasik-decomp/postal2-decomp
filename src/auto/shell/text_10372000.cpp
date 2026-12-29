/* 5 functions from 0x10372000 to 0x103724A0, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern "C" const wchar_t D_1037F284[];
extern const wchar_t D_1037F6C8[];
extern "C" const wchar_t D_1037F704[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_10372C6C(int, int);

extern "C" __declspec(naked) void func_10372374(void) {
    __asm {
        push offset D_1037F704
        push offset D_1037F284
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_10372C6C
    }
}

void func_10372484(void) {
    appUnwindf(D_1037F284, D_1037F6C8);
    func_10372C6C(0, 0);
    __assume(0);
}
