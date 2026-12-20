/* 1 function from 0x1023BBC0 to 0x1023BBDE, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_1023BBC0(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x28) * 0x28;
}
