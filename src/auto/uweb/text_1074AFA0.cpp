/* 1 function from 0x1074AFA0 to 0x1074AFAB, found by Ghidra. */
#include "common.h"

extern "C" int D_10751340;
class __declspec(dllimport) UClass { public: virtual ~UClass(); };

extern "C" void func_1074AFA0(void) {
    ((UClass*)&D_10751340)->UClass::~UClass();
}
