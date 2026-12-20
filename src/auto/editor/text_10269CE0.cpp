/* 1 function from 0x10269CE0 to 0x10269CF2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_10269CE0 : public FArray {
public:
    void func_10269CE0(int Slack);
};

void C_10269CE0::func_10269CE0(int Slack) {
    Empty(4, Slack);
}
