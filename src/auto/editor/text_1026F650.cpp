/* 1 function from 0x1026F650 to 0x1026F662, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_1026F650 : public FArray {
public:
    int func_1026F650(int Count);
};

int C_1026F650::func_1026F650(int Count) {
    return Add(Count, 0x8);
}
