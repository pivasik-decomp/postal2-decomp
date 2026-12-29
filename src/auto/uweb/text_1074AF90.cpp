/* 1 function from 0x1074AF90 to 0x1074AF9B, found by Ghidra. */
#include "common.h"

extern "C" int D_10751850;
class __declspec(dllimport) UClass { public: virtual ~UClass(); };

extern "C" void func_1074AF90(void) {
    ((UClass*)&D_10751850)->UClass::~UClass();
}
