/* 1 function from 0x10178460 to 0x10178498, found by Ghidra. */
#include "common.h"

class UClass;
class APathNode {
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};
