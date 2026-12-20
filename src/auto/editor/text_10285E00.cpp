/* 1 function from 0x10285E00 to 0x10285E12, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_10285E00 : public FArray {
public:
    void func_10285E00(int Slack);
};

void C_10285E00::func_10285E00(int Slack) {
    Empty(4, Slack);
}
