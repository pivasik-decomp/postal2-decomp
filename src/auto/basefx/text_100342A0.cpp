/* 1 function from 0x100342A0 to 0x100342AB, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};

extern "C" UClass D_100423B8;
extern "C" void __cdecl func_100342A0(void) {
    D_100423B8.UClass::~UClass();
}
