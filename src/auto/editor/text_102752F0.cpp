/* 1 function from 0x102752F0 to 0x1027530E, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_102752F0(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0xc) * 0xc;
}
