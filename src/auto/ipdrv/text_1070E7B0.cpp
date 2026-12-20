/* 1 function from 0x1070E7B0 to 0x1070E7CF, found by Ghidra. */
#include "common.h"

class FArray {
public:
    void *Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_1070E7B0 : public FArray {
public:
    int func_1070E7B0(const int &Item);
};

int C_1070E7B0::func_1070E7B0(const int &Item) {
    int Index = Add(1, 4);
    ((int *)Data)[Index] = Item;
    return Index;
}
