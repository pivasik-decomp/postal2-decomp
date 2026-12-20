/* 1 function from 0x102089D0 to 0x102089EE, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_102089D0(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x18) * 0x18;
}
