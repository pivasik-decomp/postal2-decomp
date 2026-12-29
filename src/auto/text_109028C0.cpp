/* 1 function from 0x109028C0 to 0x109028DE, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};

extern "C" int func_109028C0(int unused, FArray *arr) {
    return arr->Data + arr->Add(1, 0xc) * 0xc;
}
