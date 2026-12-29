/* 4 functions from 0x11042A50 to 0x11042A88, found by Ghidra. */
#include "common.h"

extern "C" void D_1100178F();
extern "C" __declspec(naked) void func_11042A50() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100178F
    }
}

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_11042A58(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x48
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11042A64(void) {
    __asm {
        mov ecx,dword ptr [ebp+0x8]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105F604;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11042A6D(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105F604
        jmp func_1103DB22
    }
}
