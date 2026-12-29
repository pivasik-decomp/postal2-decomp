/* 5 functions from 0x1071C900 to 0x1071C958, found by Ghidra. */
#include "common.h"

class FBufferReaderByteOrder { public: __declspec(dllimport) virtual ~FBufferReaderByteOrder(); };
class FBufferWriterByteOrder { public: __declspec(dllimport) virtual ~FBufferWriterByteOrder(); };
extern "C" __declspec(naked) void func_1071C918(void) {
    __asm {
        lea ecx, [ebp-0x28c]
        jmp dword ptr [FBufferReaderByteOrder::~FBufferReaderByteOrder]
    }
}

extern "C" __declspec(naked) void func_1071C924(void) {
    __asm {
        lea ecx, [ebp-0x2d0]
        jmp dword ptr [FBufferWriterByteOrder::~FBufferWriterByteOrder]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072A574[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071C930(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x2d4]
        xor ecx, eax
        call func_10718FE8
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072A574
        jmp func_10718FFE
    }
}
