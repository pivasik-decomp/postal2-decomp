/* 1 function from 0x102985B0 to 0x102985C2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_102985B0 : public FArray {
public:
    void func_102985B0(int Slack);
};

void C_102985B0::func_102985B0(int Slack) {
    Empty(0x14, Slack);
}
