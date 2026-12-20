/* 1 function from 0x109028F0 to 0x10902914, found by Ghidra. */
#include "common.h"

class FArray {
public:
    int Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Inner {
    int D_1090138E(int x);
};

#pragma optimize("", off)
int func_109028F0(int unused, FArray *arr) {
    int i = arr->Add(1, 0x1c);
    return ((Inner *)arr)->D_1090138E(i);
}
#pragma optimize("", on)
