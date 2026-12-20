/* 1 function from 0x11033960 to 0x11033972, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_11033960 : public FArray {
public:
    void func_11033960(int Slack);
};

void C_11033960::func_11033960(int Slack) {
    Empty(0x4, Slack);
}
