/* 1 function from 0x1026F5F0 to 0x1026F602, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_1026F5F0 : public FArray {
public:
    int func_1026F5F0(int Count);
};

int C_1026F5F0::func_1026F5F0(int Count) {
    return Add(Count, 4);
}
