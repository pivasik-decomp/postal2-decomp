/* 1 function from 0x102699B0 to 0x102699C2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_102699B0 : public FArray {
public:
    int func_102699B0(int Count);
};

int C_102699B0::func_102699B0(int Count) {
    return Add(Count, 0x1c);
}
