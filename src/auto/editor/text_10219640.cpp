/* 1 function from 0x10219640 to 0x10219655, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_10219640 : public FArray {
public:
    void func_10219640(int Slack);
};

void C_10219640::func_10219640(int Slack) {
    Empty(0x148, Slack);
}
