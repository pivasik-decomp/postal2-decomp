/* 1 function from 0x110052F0 to 0x11005302, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_110052F0 : public FArray {
public:
    int func_110052F0(int Count);
};

int C_110052F0::func_110052F0(int Count) {
    return Add(Count, 4);
}
