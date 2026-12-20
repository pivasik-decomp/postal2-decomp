/* 1 function from 0x10227FF0 to 0x10228002, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10227FF0 : public FArray {
public:
    int func_10227FF0(int Count);
};

int C_10227FF0::func_10227FF0(int Count) {
    return Add(Count, 0x40);
}
