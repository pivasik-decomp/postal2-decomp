/* 1 function from 0x11033980 to 0x11033992, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_11033980 : public FArray {
public:
    void func_11033980(int Slack);
};

void C_11033980::func_11033980(int Slack) {
    Empty(0x4, Slack);
}
