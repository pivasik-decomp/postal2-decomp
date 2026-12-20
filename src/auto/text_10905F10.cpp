/* 1 function from 0x10905F10 to 0x10905F2C, found by Ghidra. */
#include "common.h"

struct Inner {
    void D_109015DC(int x);
};

class C_10905F10 {
public:
    Inner *obj;
    int val;
    void func_10905F10(void);
};

void C_10905F10::func_10905F10(void) {
    obj->D_109015DC(val);
}
