/* 1 function from 0x101894F0 to 0x101894FB, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};

extern "C" UClass D_1019C8D0;
extern "C" void __cdecl func_101894F0(void) {
    D_1019C8D0.UClass::~UClass();
}
