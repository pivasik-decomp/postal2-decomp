/* 1 function from 0x10269930 to 0x10269942, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10269930 : public FArray {
public:
    int func_10269930(int Count);
};

int C_10269930::func_10269930(int Count) {
    return Add(Count, 0x20);
}
