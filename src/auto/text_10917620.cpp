/* 1 function from 0x10917620 to 0x10917640, found by Ghidra. */
#include "common.h"

struct Inner {
    int D_1090138E(int x);
};

class C_10917620 {
public:
    int pad0;
    Inner *obj;
    int arg;
    int func_10917620(void);
};

int C_10917620::func_10917620(void) {
    return obj->D_1090138E(arg) + 0x10;
}
