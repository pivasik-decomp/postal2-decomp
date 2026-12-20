/* 1 function from 0x10230AD0 to 0x10230AE2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_10230AD0 : public FArray {
public:
    void func_10230AD0(int Slack);
};

void C_10230AD0::func_10230AD0(int Slack) {
    Empty(4, Slack);
}
