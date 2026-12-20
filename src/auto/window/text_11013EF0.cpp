/* 1 function from 0x11013EF0 to 0x11013F02, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_11013EF0 : public FArray {
public:
    int func_11013EF0(int Count);
};

int C_11013EF0::func_11013EF0(int Count) {
    return Add(Count, 0x8);
}
