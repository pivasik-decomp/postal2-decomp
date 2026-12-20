/* 1 function from 0x10905290 to 0x109052AE, found by Ghidra. */
#include "common.h"

struct Inner {
    void D_1090143D(void);
};

class C_10905290 {
public:
    Inner *obj;
    int pad1;
    int pad2;
    int flag;
    void func_10905290(void);
};

void C_10905290::func_10905290(void) {
    if (flag != 0) {
        obj->D_1090143D();
    }
}
