/* 1 function from 0x109100E0 to 0x10910100, found by Ghidra. */
#include "common.h"

struct Inner {
    int D_1090138E(int x);
};

class C_109100E0 {
public:
    int pad0;
    Inner *obj;
    int arg;
    int func_109100E0(void);
};

int C_109100E0::func_109100E0(void) {
    return obj->D_1090138E(arg) + 4;
}
