/* 1 function from 0x10034290 to 0x1003429B, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};

extern "C" UClass D_10041EA8;
extern "C" void __cdecl func_10034290(void) {
    D_10041EA8.UClass::~UClass();
}
