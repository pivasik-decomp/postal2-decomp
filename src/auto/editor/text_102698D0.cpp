/* 1 function from 0x102698D0 to 0x102698E2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_102698D0 : public FArray {
public:
    int func_102698D0(int Count);
};

int C_102698D0::func_102698D0(int Count) {
    return Add(Count, 0x78);
}
