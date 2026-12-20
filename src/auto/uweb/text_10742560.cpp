/* 1 function from 0x10742560 to 0x10742584, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_10742560(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x1c) * 0x1c;
}
