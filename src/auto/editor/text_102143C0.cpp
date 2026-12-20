/* 1 function from 0x102143C0 to 0x102143DB, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_102143C0(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x8) * 0x8;
}
