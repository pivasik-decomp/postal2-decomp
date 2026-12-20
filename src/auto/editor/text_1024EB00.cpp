/* 1 function from 0x1024EB00 to 0x1024EB12, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_1024EB00 : public FArray {
public:
    void func_1024EB00(int Slack);
};

void C_1024EB00::func_1024EB00(int Slack) {
    Empty(0xc, Slack);
}
