/* 1 function from 0x10211FA0 to 0x10211FB2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_10211FA0 : public FArray {
public:
    void func_10211FA0(int Slack);
};

void C_10211FA0::func_10211FA0(int Slack) {
    Empty(4, Slack);
}
