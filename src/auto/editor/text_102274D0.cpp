/* 1 function from 0x102274D0 to 0x102274EB, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_102274D0(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x10) * 0x10;
}
