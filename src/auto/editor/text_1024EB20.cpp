/* 1 function from 0x1024EB20 to 0x1024EB32, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_1024EB20 : public FArray {
public:
    void func_1024EB20(int Slack);
};

void C_1024EB20::func_1024EB20(int Slack) {
    Empty(0x14, Slack);
}
