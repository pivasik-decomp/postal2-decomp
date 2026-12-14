/* 1 function from 0x10211F80 to 0x10211F92, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_10211F80 : public FArray {
public:
    void func_10211F80(int Slack);
};

void C_10211F80::func_10211F80(int Slack) {
    Empty(4, Slack);
}
