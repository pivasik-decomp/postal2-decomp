/* 1 function from 0x10275B60 to 0x10275BA8, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) FArray(void);
    __declspec(dllimport) ~FArray(void);
};

class C_10275B60 : public FArray {
public:
    C_10275B60(void);
};

C_10275B60::C_10275B60(void) {
}
