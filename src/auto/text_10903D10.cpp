/* 1 function from 0x10903D10 to 0x10903D26, found by Ghidra. */
#include "common.h"

extern void __fastcall D_10901578(void *self);

class C_10903D10 {
public:
    C_10903D10 *func_10903D10(void);
};

C_10903D10 *C_10903D10::func_10903D10(void) {
    D_10901578(this);
    return this;
}
