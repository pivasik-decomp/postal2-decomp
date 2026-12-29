/* 1 function from 0x1074AFA0 to 0x1074AFAB, found by Ghidra. */
#include "common.h"

extern "C" int D_10751340;
class __declspec(dllimport) UClass { public: virtual ~UClass(); };

extern "C" __declspec(naked) void func_1074AFA0(void) {
    __asm {
        mov ecx, offset D_10751340
        jmp UClass::~UClass
    }
}
