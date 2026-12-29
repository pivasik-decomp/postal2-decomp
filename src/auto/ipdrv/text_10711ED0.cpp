/* 1 function from 0x10711ED0 to 0x10711EF4, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

extern "C" int func_10711ED0(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x1c) * 0x1c;
}
