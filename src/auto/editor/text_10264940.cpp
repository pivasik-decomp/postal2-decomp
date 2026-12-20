/* 1 function from 0x10264940 to 0x1026495E, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_10264940(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x30) * 0x30;
}
