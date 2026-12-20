/* 1 function from 0x110339E0 to 0x110339F2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_110339E0 : public FArray {
public:
    void func_110339E0(int Slack);
};

void C_110339E0::func_110339E0(int Slack) {
    Empty(0x4, Slack);
}
