/* 1 function from 0x11005310 to 0x11005322, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_11005310 : public FArray {
public:
    int func_11005310(int Count);
};

int C_11005310::func_11005310(int Count) {
    return Add(Count, 4);
}
