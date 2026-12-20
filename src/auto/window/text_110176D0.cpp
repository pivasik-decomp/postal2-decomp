/* 1 function from 0x110176D0 to 0x110176E2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_110176D0 : public FArray {
public:
    void func_110176D0(int Slack);
};

void C_110176D0::func_110176D0(int Slack) {
    Empty(0x8, Slack);
}
