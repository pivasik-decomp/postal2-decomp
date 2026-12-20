/* 1 function from 0x10269A90 to 0x10269AA2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall AddZeroed(int Count, int ElementSize);
};

class C_10269A90 : public FArray {
public:
    void func_10269A90(int Slack);
};

void C_10269A90::func_10269A90(int Slack) {
    AddZeroed(4, Slack);
}
