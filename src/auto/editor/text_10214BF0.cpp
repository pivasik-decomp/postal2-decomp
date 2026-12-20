/* 1 function from 0x10214BF0 to 0x10214C02, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall AddZeroed(int Count, int ElementSize);
};

class C_10214BF0 : public FArray {
public:
    void func_10214BF0(int Slack);
};

void C_10214BF0::func_10214BF0(int Slack) {
    AddZeroed(0x14, Slack);
}
