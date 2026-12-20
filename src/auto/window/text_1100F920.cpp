/* 1 function from 0x1100F920 to 0x1100F93E, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_1100F920(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0xc) * 0xc;
}
