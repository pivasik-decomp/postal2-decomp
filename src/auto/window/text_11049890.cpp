/* 1 function from 0x11049890 to 0x1104989B, found by Ghidra. */
#include "common.h"

extern "C" int D_11076298;
class __declspec(dllimport) UClass { public: virtual ~UClass(); };

extern "C" __declspec(naked) void func_11049890(void) {
    __asm {
        mov ecx, offset D_11076298
        jmp UClass::~UClass
    }
}
