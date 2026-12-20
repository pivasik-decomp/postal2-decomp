/* 1 function from 0x10295ED0 to 0x10295EE2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10295ED0 : public FArray {
public:
    int func_10295ED0(int Count);
};

int C_10295ED0::func_10295ED0(int Count) {
    return Add(Count, 0x14);
}
