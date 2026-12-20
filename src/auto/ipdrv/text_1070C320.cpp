/* 1 function from 0x1070C320 to 0x1070C332, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_1070C320 : public FArray {
public:
    int func_1070C320(int Count);
};

int C_1070C320::func_1070C320(int Count) {
    return Add(Count, 0x4);
}
