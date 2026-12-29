/* 1 function from 0x10902950 to 0x10902971, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};

extern "C" int func_10902950(int unused, FArray *arr) {
    int i = arr->Add(1, 0x24);
    return arr->Data + i * 0x24;
}
