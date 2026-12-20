/* 1 function from 0x10264970 to 0x1026498E, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_10264970(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x24) * 0x24;
}
