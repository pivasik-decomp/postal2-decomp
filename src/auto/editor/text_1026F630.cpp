/* 1 function from 0x1026F630 to 0x1026F642, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_1026F630 : public FArray {
public:
    int func_1026F630(int Count);
};

int C_1026F630::func_1026F630(int Count) {
    return Add(Count, 0x40);
}
