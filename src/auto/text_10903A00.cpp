/* 1 function from 0x10903A00 to 0x10903A17, found by Ghidra. */
#include "common.h"

extern char D_10921948;

class C_10903A00 {
public:
    C_10903A00 *func_10903A00(void);
};

C_10903A00 *C_10903A00::func_10903A00(void) {
    *(void **)this = &D_10921948;
    return this;
}
