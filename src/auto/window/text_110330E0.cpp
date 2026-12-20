/* 1 function from 0x110330E0 to 0x110330F2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_110330E0 : public FArray {
public:
    int func_110330E0(int Count);
};

int C_110330E0::func_110330E0(int Count) {
    return Add(Count, 0x1);
}
