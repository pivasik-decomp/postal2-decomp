/* 1 function from 0x102698F0 to 0x10269902, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_102698F0 : public FArray {
public:
    int func_102698F0(int Count);
};

int C_102698F0::func_102698F0(int Count) {
    return Add(Count, 0x78);
}
