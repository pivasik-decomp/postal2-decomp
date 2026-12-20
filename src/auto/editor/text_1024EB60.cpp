/* 1 function from 0x1024EB60 to 0x1024EB72, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_1024EB60 : public FArray {
public:
    void func_1024EB60(int Slack);
};

void C_1024EB60::func_1024EB60(int Slack) {
    Empty(0x2c, Slack);
}
