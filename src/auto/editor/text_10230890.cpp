/* 1 function from 0x10230890 to 0x102308A2, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class C_10230890 : public FArray {
public:
    int func_10230890(int Count);
};

int C_10230890::func_10230890(int Count) {
    return Add(Count, 4);
}
