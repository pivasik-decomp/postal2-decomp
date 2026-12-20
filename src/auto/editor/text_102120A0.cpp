/* 1 function from 0x102120A0 to 0x102120B2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_102120A0 : public FArray {
public:
    void func_102120A0(int Slack);
};

void C_102120A0::func_102120A0(int Slack) {
    Empty(0xc, Slack);
}
