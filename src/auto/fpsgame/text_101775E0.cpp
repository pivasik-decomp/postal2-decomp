/* 1 function from 0x101775E0 to 0x10177618, found by Ghidra. */
#include "common.h"

class UClass;
class ANavigationPoint {
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};
