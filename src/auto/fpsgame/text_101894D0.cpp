/* 1 function from 0x101894D0 to 0x101894DB, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};

extern "C" UClass D_1019B9B0;
extern "C" void __cdecl func_101894D0(void) {
    D_1019B9B0.UClass::~UClass();
}
