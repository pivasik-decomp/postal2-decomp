/* 1 function from 0x102699F0 to 0x10269A02, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_102699F0 : public FArray {
public:
    int func_102699F0(int Count);
};

int C_102699F0::func_102699F0(int Count) {
    return Add(Count, 0x10);
}
