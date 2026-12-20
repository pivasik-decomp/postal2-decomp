/* 1 function from 0x1024EAE0 to 0x1024EAF5, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_1024EAE0 : public FArray {
public:
    void func_1024EAE0(int Slack);
};

void C_1024EAE0::func_1024EAE0(int Slack) {
    Empty(0xa8, Slack);
}
