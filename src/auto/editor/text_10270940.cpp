/* 1 function from 0x10270940 to 0x10270952, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_10270940 : public FArray {
public:
    void func_10270940(int Slack);
};

void C_10270940::func_10270940(int Slack) {
    Empty(0x8, Slack);
}
