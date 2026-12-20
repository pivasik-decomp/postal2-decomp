/* 1 function from 0x1024BEA0 to 0x1024BEC4, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_1024BEA0(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x1c) * 0x1c;
}
