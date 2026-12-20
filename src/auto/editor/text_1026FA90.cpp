/* 1 function from 0x1026FA90 to 0x1026FAA2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall AddZeroed(int Count, int ElementSize);
};

class C_1026FA90 : public FArray {
public:
    void func_1026FA90(int Slack);
};

void C_1026FA90::func_1026FA90(int Slack) {
    AddZeroed(0xc, Slack);
}
