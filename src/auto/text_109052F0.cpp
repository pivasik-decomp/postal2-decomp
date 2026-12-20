/* 1 function from 0x109052F0 to 0x1090530E, found by Ghidra. */
#include "common.h"

struct Inner {
    void D_10901230(void);
};

class C_109052F0 {
public:
    Inner *obj;
    int pad1;
    int pad2;
    int flag;
    void func_109052F0(void);
};

void C_109052F0::func_109052F0(void) {
    if (flag != 0) {
        obj->D_10901230();
    }
}
