/* 1 function from 0x1024E310 to 0x1024E322, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_1024E310 : public FArray {
public:
    int func_1024E310(int Count);
};

int C_1024E310::func_1024E310(int Count) {
    return Add(Count, 0x2c);
}
