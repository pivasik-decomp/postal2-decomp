/* 1 function from 0x102708E0 to 0x102708F2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_102708E0 : public FArray {
public:
    void func_102708E0(int Slack);
};

void C_102708E0::func_102708E0(int Slack) {
    Empty(4, Slack);
}
