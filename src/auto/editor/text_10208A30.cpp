/* 1 function from 0x10208A30 to 0x10208A4E, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_10208A30(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0xc) * 0xc;
}
