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
    ~C_10905250(void);
};

C_10905250::~C_10905250(void) {
}
