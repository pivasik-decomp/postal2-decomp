/* 1 function from 0x10902920 to 0x10902941, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};

extern "C" int func_10902920(int unused, FArray *arr) {
    int i = arr->Add(1, 0x2c);
    return arr->Data + i * 0x2c;
}
