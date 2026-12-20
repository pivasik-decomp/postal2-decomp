/* 1 function from 0x1023BB60 to 0x1023BB7E, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_1023BB60(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0xc) * 0xc;
}
