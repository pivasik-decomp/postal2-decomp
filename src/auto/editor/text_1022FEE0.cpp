/* 1 function from 0x1022FEE0 to 0x1022FF01, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_1022FEE0(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x148) * 0x148;
}
