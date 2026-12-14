/* 33 functions from 0x10002800 to 0x10003521, found by Ghidra. */
#include "common.h"

class FArray {
public:
    void *Data;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10002D20 : public FArray {
public:
    int func_10002D20(const int &Item);
};

int C_10002D20::func_10002D20(const int &Item) {
    int Index = Add(1, 4);
    ((int *)Data)[Index] = Item;
    return Index;
}

void __stdcall func_10002DC0(int a0, int a1, int a2) {
}

void func_100030A0(void) {
}

