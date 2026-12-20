/* 1 function from 0x109036E0 to 0x109036F6, found by Ghidra. */
#include "common.h"

extern void __fastcall D_10901578(void *self);

class C_109036E0 {
public:
    C_109036E0 *func_109036E0(void);
};

C_109036E0 *C_109036E0::func_109036E0(void) {
    D_10901578(this);
    return this;
}
