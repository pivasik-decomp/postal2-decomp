/* 1 function from 0x1024EB40 to 0x1024EB55, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_1024EB40 : public FArray {
public:
    void func_1024EB40(int Slack);
};

void C_1024EB40::func_1024EB40(int Slack) {
    Empty(0x104, Slack);
}
