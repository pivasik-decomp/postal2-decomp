/* 1 function from 0x10034270 to 0x1003427B, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};

extern "C" UClass D_10041488;
extern "C" void __cdecl func_10034270(void) {
    D_10041488.UClass::~UClass();
}
