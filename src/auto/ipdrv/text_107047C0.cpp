/* 1 function from 0x107047C0 to 0x107047D2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall AddZeroed(int Count, int ElementSize);
};

class C_107047C0 : public FArray {
public:
    void func_107047C0(int Slack);
};

void C_107047C0::func_107047C0(int Slack) {
    AddZeroed(0xc, Slack);
}
