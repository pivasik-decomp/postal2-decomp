/* 1 function from 0x1074AF90 to 0x1074AF9B, found by Ghidra. */
#include "common.h"

extern "C" int D_10751850;
class __declspec(dllimport) UClass { public: virtual ~UClass(); };

extern "C" __declspec(naked) void func_1074AF90(void) {
    __asm {
        mov ecx, offset D_10751850
        jmp UClass::~UClass
    }
}
