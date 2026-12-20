/* 1 function from 0x1024EB80 to 0x1024EB92, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_1024EB80 : public FArray {
public:
    void func_1024EB80(int Slack);
};

void C_1024EB80::func_1024EB80(int Slack) {
    Empty(0x20, Slack);
}
