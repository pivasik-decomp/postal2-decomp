/* 1 function from 0x11017660 to 0x11017672, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_11017660 : public FArray {
public:
    void func_11017660(int Slack);
};

void C_11017660::func_11017660(int Slack) {
    Empty(0x4, Slack);
}
