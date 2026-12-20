/* 1 function from 0x1100E380 to 0x1100E392, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_1100E380 : public FArray {
public:
    int func_1100E380(int Count);
};

int C_1100E380::func_1100E380(int Count) {
    return Add(Count, 4);
}
