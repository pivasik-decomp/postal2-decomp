/* 1 function from 0x1024EBE0 to 0x1024EBF2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_1024EBE0 : public FArray {
public:
    void func_1024EBE0(int Slack);
};

void C_1024EBE0::func_1024EBE0(int Slack) {
    Empty(0xc, Slack);
}
