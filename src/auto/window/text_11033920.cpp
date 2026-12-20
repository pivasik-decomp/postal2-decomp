/* 1 function from 0x11033920 to 0x11033932, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_11033920 : public FArray {
public:
    void func_11033920(int Slack);
};

void C_11033920::func_11033920(int Slack) {
    Empty(0x4, Slack);
}
