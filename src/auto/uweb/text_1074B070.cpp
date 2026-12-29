/* 1 function from 0x1074B070 to 0x1074B07B, found by Ghidra. */
#include "common.h"

extern "C" int D_10751334;
class __declspec(dllimport) FString { public: ~FString(); };

extern "C" void func_1074B070(void) {
    ((FString*)&D_10751334)->FString::~FString();
}
