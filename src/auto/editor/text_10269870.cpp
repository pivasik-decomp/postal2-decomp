/* 1 function from 0x10269870 to 0x10269882, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10269870 : public FArray {
public:
    int func_10269870(int Count);
};

int C_10269870::func_10269870(int Count) {
    return Add(Count, 0x28);
}
