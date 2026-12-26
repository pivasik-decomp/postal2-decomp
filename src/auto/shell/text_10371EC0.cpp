/* 1 function from 0x10371EC0 to 0x10371EF8, found by Ghidra. */
#include "common.h"

class UClass;
class UTexture {
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};
