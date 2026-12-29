/* 4 functions from 0x11042740 to 0x11042778, found by Ghidra. */
#include "common.h"

extern "C" void D_1100178F();
extern "C" __declspec(naked) void func_11042740() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100178F
    }
}

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_11042748(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x48
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11042754(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105F5C0;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_1104275D(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105F5C0
        jmp func_1103DB22
    }
}
