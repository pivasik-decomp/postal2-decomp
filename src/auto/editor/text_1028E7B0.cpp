/* 1 function from 0x1028E7B0 to 0x1028E7C5, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_1028E7B0 : public FArray {
public:
    int func_1028E7B0(int Count);
};

int C_1028E7B0::func_1028E7B0(int Count) {
    return Add(Count, 0x104);
}
