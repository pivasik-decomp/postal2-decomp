/* 1 function from 0x10178E60 to 0x10178E98, found by Ghidra. */
#include "common.h"

class UClass;
class APlayerController {
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};
