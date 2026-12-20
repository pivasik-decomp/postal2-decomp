/* 1 function from 0x1023BB30 to 0x1023BB51, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_1023BB30(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x128) * 0x128;
}
