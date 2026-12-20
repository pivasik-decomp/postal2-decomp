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
