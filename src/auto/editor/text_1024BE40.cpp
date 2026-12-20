/* 1 function from 0x1024BE40 to 0x1024BE61, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_1024BE40(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x104) * 0x104;
}
