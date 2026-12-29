/* 1 function from 0x101894E0 to 0x101894EB, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};

extern "C" UClass D_1019D2F8;
extern "C" void __cdecl func_101894E0(void) {
    D_1019D2F8.UClass::~UClass();
}
