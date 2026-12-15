/* 2 functions from 0x110176F0 to 0x1101778E, found by Ghidra. */
#include "common.h"

class WItem {
public:
    virtual void f0() = 0;
    virtual void f1() = 0;
    virtual void f2() = 0;
    virtual void f3() = 0;
    virtual void *Destroy(u32 Flags) = 0;
};

class FArray {
public:
    WItem **Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};

class C_110176F0 {
public:
    u8 pad[0x30];
    FArray Items;
    void func_110176F0(void);
};
