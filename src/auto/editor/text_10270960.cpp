/* 1 function from 0x10270960 to 0x10270972, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_10270960 : public FArray {
public:
    void func_10270960(int Slack);
};

void C_10270960::func_10270960(int Slack) {
    Empty(4, Slack);
}
