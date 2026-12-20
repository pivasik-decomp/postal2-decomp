/* 1 function from 0x10227570 to 0x102275B8, found by Ghidra. */
#include "common.h"

class FArray {
public:
    __declspec(dllimport) FArray(void);
    __declspec(dllimport) ~FArray(void);
};

class C_10227570 : public FArray {
public:
    C_10227570(void);
};

C_10227570::C_10227570(void) {
}
