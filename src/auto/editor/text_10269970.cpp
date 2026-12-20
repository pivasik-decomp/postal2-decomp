/* 1 function from 0x10269970 to 0x10269982, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10269970 : public FArray {
public:
    int func_10269970(int Count);
};

int C_10269970::func_10269970(int Count) {
    return Add(Count, 0xc);
}
