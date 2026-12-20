/* 1 function from 0x1028DD50 to 0x1028DD6B, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_1028DD50(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x2) * 0x2;
}
