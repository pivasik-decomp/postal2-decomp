/* 1 function from 0x10905270 to 0x10905287, found by Ghidra. */
#include "common.h"

class FString {
public:
    __declspec(dllimport) ~FString(void);
};

class C_10905270 {
public:
    int pad0;
    int pad1;
    FString field;
    ~C_10905270(void);
};

C_10905270::~C_10905270(void) {
}
