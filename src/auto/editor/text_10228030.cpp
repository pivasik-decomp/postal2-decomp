/* 1 function from 0x10228030 to 0x10228042, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10228030 : public FArray {
public:
    int func_10228030(int Count);
};

int C_10228030::func_10228030(int Count) {
    return Add(Count, 0x8);
}
