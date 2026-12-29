/* 3 functions from 0x1111E280 to 0x1111E2C0, found by Ghidra. */
#include "common.h"

class FCameraSceneNode { public: __declspec(dllimport) virtual ~FCameraSceneNode(); };
class FCanvasUtil { public: __declspec(dllimport) ~FCanvasUtil(); };
extern "C" __declspec(naked) void func_1111E280(void) {
    __asm {
        lea ecx, [ebp-0x2ac]
        jmp dword ptr [FCameraSceneNode::~FCameraSceneNode]
    }
}

extern "C" __declspec(naked) void func_1111E28C(void) {
    __asm {
        lea ecx, [ebp-0xcc]
        jmp dword ptr [FCanvasUtil::~FCanvasUtil]
    }
}

extern "C" void __fastcall func_1111B90C(int);
extern "C" char D_111588B4[];
extern "C" void func_1111B922(void);
extern "C" __declspec(naked) void func_1111E298(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x3cc]
        xor ecx, eax
        call func_1111B90C
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_1111B90C
        mov eax, offset D_111588B4
        jmp func_1111B922
    }
}
