/* 1 function from 0x1024CDA0 to 0x1024CDAE, found by Ghidra. */
#include "common.h"
struct C_1024CDA0 {
    int unk0;
    C_1024CDA0 *func_1024CDA0(int a0);
};

C_1024CDA0* C_1024CDA0::func_1024CDA0(int a0) {
    unk0 = a0;
    return this;
}
