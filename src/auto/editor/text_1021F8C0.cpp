/* 1 function from 0x1021F8C0 to 0x1021F8DE, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_1021F8C0(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x18) * 0x18;
}
