/* 1 function from 0x10269950 to 0x10269962, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10269950 : public FArray {
public:
    int func_10269950(int Count);
};

int C_10269950::func_10269950(int Count) {
    return Add(Count, 0xc);
}
