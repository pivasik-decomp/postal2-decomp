/* 1 function from 0x10269D00 to 0x10269D12, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_10269D00 : public FArray {
public:
    void func_10269D00(int Slack);
};

void C_10269D00::func_10269D00(int Slack) {
    Empty(4, Slack);
}
