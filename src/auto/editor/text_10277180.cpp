/* 1 function from 0x10277180 to 0x10277192, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10277180 : public FArray {
public:
    int func_10277180(int Count);
};

int C_10277180::func_10277180(int Count) {
    return Add(Count, 4);
}
