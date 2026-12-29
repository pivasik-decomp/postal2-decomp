/* 1 function from 0x10703320 to 0x1070333E, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

extern "C" int func_10703320(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0xc) * 0xc;
}
