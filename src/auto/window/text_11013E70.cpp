/* 1 function from 0x11013E70 to 0x11013E82, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_11013E70 : public FArray {
public:
    int func_11013E70(int Count);
};

int C_11013E70::func_11013E70(int Count) {
    return Add(Count, 4);
}
