/* 1 function from 0x102308D0 to 0x102308E2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_102308D0 : public FArray {
public:
    int func_102308D0(int Count);
};

int C_102308D0::func_102308D0(int Count) {
    return Add(Count, 4);
}
