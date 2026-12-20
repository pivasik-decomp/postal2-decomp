/* 1 function from 0x1070C340 to 0x1070C35F, found by Ghidra. */
#include "common.h"

class FArray {
public:
    void *Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_1070C340 : public FArray {
public:
    int func_1070C340(const int &Item);
};

int C_1070C340::func_1070C340(const int &Item) {
    int Index = Add(1, 4);
    ((int *)Data)[Index] = Item;
    return Index;
}
