/* 1 function from 0x10269850 to 0x10269865, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10269850 : public FArray {
public:
    int func_10269850(int Count);
};

int C_10269850::func_10269850(int Count) {
    return Add(Count, 0xa8);
}
