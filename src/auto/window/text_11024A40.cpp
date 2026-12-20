/* 1 function from 0x11024A40 to 0x11024A5B, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_11024A40(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x4) * 0x4;
}
