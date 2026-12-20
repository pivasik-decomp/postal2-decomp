/* 1 function from 0x10270980 to 0x10270992, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_10270980 : public FArray {
public:
    void func_10270980(int Slack);
};

void C_10270980::func_10270980(int Slack) {
    Empty(0xc, Slack);
}
