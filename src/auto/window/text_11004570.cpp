/* 1 function from 0x11004570 to 0x1100458E, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

int func_11004570(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0x28) * 0x28;
}
