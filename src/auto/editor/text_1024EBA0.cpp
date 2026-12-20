/* 1 function from 0x1024EBA0 to 0x1024EBB2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_1024EBA0 : public FArray {
public:
    void func_1024EBA0(int Slack);
};

void C_1024EBA0::func_1024EBA0(int Slack) {
    Empty(0xc, Slack);
}
