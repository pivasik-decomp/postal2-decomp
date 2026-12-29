/* 1 function from 0x111130B0 to 0x111130CE, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

extern "C" int func_111130B0(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0xc) * 0xc;
}
