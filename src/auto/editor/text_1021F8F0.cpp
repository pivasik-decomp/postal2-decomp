/* 1 function from 0x1021F8F0 to 0x1021F914, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_1021F8F0(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x1c) * 0x1c;
}
