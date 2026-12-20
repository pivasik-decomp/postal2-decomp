/* 1 function from 0x11033940 to 0x11033952, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_11033940 : public FArray {
public:
    void func_11033940(int Slack);
};

void C_11033940::func_11033940(int Slack) {
    Empty(0x4, Slack);
}
