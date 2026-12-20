/* 1 function from 0x10905250 to 0x10905267, found by Ghidra. */
#include "common.h"

class FString {
public:
    __declspec(dllimport) __declspec(nothrow) ~FString(void);
};

class C_10905250 {
public:
    int pad0;
    FString field;
    void func_10905250(void);
};

#pragma optimize("", off)
void C_10905250::func_10905250(void) {
    field.~FString();
}
#pragma optimize("", on)
