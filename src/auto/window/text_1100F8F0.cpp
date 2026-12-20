/* 1 function from 0x1100F8F0 to 0x1100F90B, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_1100F8F0(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x4) * 0x4;
}
