/* 1 function from 0x10269EB0 to 0x10269EC2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_10269EB0 : public FArray {
public:
    void func_10269EB0(int Slack);
};

void C_10269EB0::func_10269EB0(int Slack) {
    Empty(0x10, Slack);
}
