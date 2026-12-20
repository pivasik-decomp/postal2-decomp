/* 1 function from 0x10269A70 to 0x10269A82, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall AddZeroed(int Count, int ElementSize);
};

class C_10269A70 : public FArray {
public:
    void func_10269A70(int Slack);
};

void C_10269A70::func_10269A70(int Slack) {
    AddZeroed(4, Slack);
}
