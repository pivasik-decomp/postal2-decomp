/* 1 function from 0x10270900 to 0x10270912, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_10270900 : public FArray {
public:
    void func_10270900(int Slack);
};

void C_10270900::func_10270900(int Slack) {
    Empty(4, Slack);
}
