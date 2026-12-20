/* 1 function from 0x10228010 to 0x10228022, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10228010 : public FArray {
public:
    int func_10228010(int Count);
};

int C_10228010::func_10228010(int Count) {
    return Add(Count, 0xc);
}
