/* 1 function from 0x10298570 to 0x10298582, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_10298570 : public FArray {
public:
    void func_10298570(int Slack);
};

void C_10298570::func_10298570(int Slack) {
    Empty(4, Slack);
}
