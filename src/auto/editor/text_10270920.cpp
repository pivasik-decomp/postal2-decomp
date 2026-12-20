/* 1 function from 0x10270920 to 0x10270932, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_10270920 : public FArray {
public:
    void func_10270920(int Slack);
};

void C_10270920::func_10270920(int Slack) {
    Empty(4, Slack);
}
