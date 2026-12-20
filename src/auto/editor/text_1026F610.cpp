/* 1 function from 0x1026F610 to 0x1026F622, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_1026F610 : public FArray {
public:
    int func_1026F610(int Count);
};

int C_1026F610::func_1026F610(int Count) {
    return Add(Count, 4);
}
