/* 1 function from 0x11013E90 to 0x11013EA2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_11013E90 : public FArray {
public:
    int func_11013E90(int Count);
};

int C_11013E90::func_11013E90(int Count) {
    return Add(Count, 4);
}
