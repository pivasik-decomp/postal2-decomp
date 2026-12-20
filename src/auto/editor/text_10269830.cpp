/* 1 function from 0x10269830 to 0x10269842, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10269830 : public FArray {
public:
    int func_10269830(int Count);
};

int C_10269830::func_10269830(int Count) {
    return Add(Count, 4);
}
