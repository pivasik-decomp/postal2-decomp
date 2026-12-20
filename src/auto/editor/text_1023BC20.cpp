/* 1 function from 0x1023BC20 to 0x1023BC3E, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_1023BC20(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x14) * 0x14;
}
