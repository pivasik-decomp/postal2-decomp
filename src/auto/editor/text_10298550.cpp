/* 1 function from 0x10298550 to 0x10298562, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_10298550 : public FArray {
public:
    void func_10298550(int Slack);
};

void C_10298550::func_10298550(int Slack) {
    Empty(4, Slack);
}
