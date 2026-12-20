/* 1 function from 0x102709A0 to 0x102709B2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_102709A0 : public FArray {
public:
    void func_102709A0(int Slack);
};

void C_102709A0::func_102709A0(int Slack) {
    Empty(0x20, Slack);
}
