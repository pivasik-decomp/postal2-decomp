/* 1 function from 0x1024BF00 to 0x1024BF1E, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_1024BF00(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0xc) * 0xc;
}
