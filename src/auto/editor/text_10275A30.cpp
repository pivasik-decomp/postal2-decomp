/* 1 function from 0x10275A30 to 0x10275A78, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) FArray(void);
    __declspec(dllimport) ~FArray(void);
};

class C_10275A30 : public FArray {
public:
    C_10275A30(void);
};

C_10275A30::C_10275A30(void) {
}
