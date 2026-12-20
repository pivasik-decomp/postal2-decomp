/* 1 function from 0x1070E6D0 to 0x1070E6E2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_1070E6D0 : public FArray {
public:
    int func_1070E6D0(int Count);
};

int C_1070E6D0::func_1070E6D0(int Count) {
    return Add(Count, 0x4);
}
