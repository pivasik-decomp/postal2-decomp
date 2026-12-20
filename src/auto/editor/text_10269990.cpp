/* 1 function from 0x10269990 to 0x102699A2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10269990 : public FArray {
public:
    int func_10269990(int Count);
};

int C_10269990::func_10269990(int Count) {
    return Add(Count, 0x10);
}
