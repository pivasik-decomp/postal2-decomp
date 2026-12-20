/* 1 function from 0x1028DDB0 to 0x1028DDCE, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_1028DDB0(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x14) * 0x14;
}
