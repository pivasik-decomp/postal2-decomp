/* 1 function from 0x10230AF0 to 0x10230B02, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_10230AF0 : public FArray {
public:
    void func_10230AF0(int Slack);
};

void C_10230AF0::func_10230AF0(int Slack) {
    Empty(0x18, Slack);
}
