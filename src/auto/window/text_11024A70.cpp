/* 1 function from 0x11024A70 to 0x11024A8B, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_11024A70(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x4) * 0x4;
}
