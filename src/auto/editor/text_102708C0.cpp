/* 1 function from 0x102708C0 to 0x102708D2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_102708C0 : public FArray {
public:
    void func_102708C0(int Slack);
};

void C_102708C0::func_102708C0(int Slack) {
    Empty(0x2, Slack);
}
