/* 3 functions from 0x1037E240 to 0x1037E26D, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10372C5D(int);
extern "C" char D_10384058[];
extern "C" void func_10373085(void);
extern "C" __declspec(naked) void func_1037E252(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_10372C5D
        mov eax, offset D_10384058
        jmp func_10373085
    }
}

class UCameraEffect { public: __declspec(dllimport) virtual ~UCameraEffect(); };
class UObject { public: __declspec(dllimport) virtual ~UObject(); };
extern "C" __declspec(naked) void func_1037E240(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UCameraEffect::~UCameraEffect]
    }
}

extern "C" __declspec(naked) void func_1037E249(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UObject::~UObject]
    }
}
