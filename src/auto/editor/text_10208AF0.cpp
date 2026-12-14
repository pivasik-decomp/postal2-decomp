/* 1 function from 0x10208AF0 to 0x10208B38, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) FArray(void);
    __declspec(dllimport) ~FArray(void);
};

class C_10208AF0 : public FArray {
public:
    C_10208AF0(void);
};

C_10208AF0::C_10208AF0(void) {
}
