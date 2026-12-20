/* 1 function from 0x10905250 to 0x10905267, found by Ghidra. */
#include "common.h"

class FString {
public:
    __declspec(dllimport) ~FString(void);
};

class C_10905250 {
public:
    int pad0;
    FString field;
    void func_10905250(void);
};
