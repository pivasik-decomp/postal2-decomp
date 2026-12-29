/* 3 functions from 0x102AEEB0 to 0x102AEEF0, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
class FCameraSceneNode { public: __declspec(dllimport) virtual ~FCameraSceneNode(); };
extern "C" __declspec(naked) void func_102AEEB0(void) {
    __asm {
        lea ecx, [ebp-0x21c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AEEBC(void) {
    __asm {
        lea ecx, [ebp-0x1f4]
        jmp dword ptr [FCameraSceneNode::~FCameraSceneNode]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EEAFC[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AEEC8(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x220]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EEAFC
        jmp func_102A1B4E
    }
}
