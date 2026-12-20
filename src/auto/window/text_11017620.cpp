/* 1 function from 0x11017620 to 0x11017632, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_11017620 : public FArray {
public:
    void func_11017620(int Slack);
};

void C_11017620::func_11017620(int Slack) {
    Empty(0x4, Slack);
}
