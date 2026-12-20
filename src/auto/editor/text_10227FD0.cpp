/* 1 function from 0x10227FD0 to 0x10227FE5, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10227FD0 : public FArray {
public:
    int func_10227FD0(int Count);
};

int C_10227FD0::func_10227FD0(int Count) {
    return Add(Count, 0x90);
}
