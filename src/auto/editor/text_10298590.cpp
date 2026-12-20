/* 1 function from 0x10298590 to 0x102985A2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_10298590 : public FArray {
public:
    void func_10298590(int Slack);
};

void C_10298590::func_10298590(int Slack) {
    Empty(0x1c, Slack);
}
