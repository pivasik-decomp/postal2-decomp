/* 1 function from 0x10034280 to 0x1003428B, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};

extern "C" UClass D_10041990;
extern "C" void __cdecl func_10034280(void) {
    D_10041990.UClass::~UClass();
}
