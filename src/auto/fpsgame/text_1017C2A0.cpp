/* 1 function from 0x1017C2A0 to 0x1017C2D8, found by Ghidra. */
#include "common.h"

class UClass;
class APawn {
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};
