/* 1 function from 0x11033100 to 0x11033112, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_11033100 : public FArray {
public:
    int func_11033100(int Count);
};

int C_11033100::func_11033100(int Count) {
    return Add(Count, 4);
}
