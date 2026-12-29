/* 1 function from 0x101894C0 to 0x101894CB, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};

extern "C" UClass D_1019B4A0;
extern "C" void __cdecl func_101894C0(void) {
    D_1019B4A0.UClass::~UClass();
}
