/* 1 function from 0x109040A0 to 0x109040BA, found by Ghidra. */
#include "common.h"

class FString {
public:
    __declspec(dllimport) FString(void);
};

class C_109040A0 {
public:
    int pad0;
    int pad1;
    FString field;
    C_109040A0(void);
};

C_109040A0::C_109040A0(void) {
}
