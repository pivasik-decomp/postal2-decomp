/* 1 function from 0x1024BE10 to 0x1024BE2B, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_1024BE10(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x2c) * 0x2c;
}
