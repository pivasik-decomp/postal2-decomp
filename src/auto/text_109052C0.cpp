/* 1 function from 0x109052C0 to 0x109052DE, found by Ghidra. */
#include "common.h"

struct Inner {
    void D_109015E6(void);
};

class C_109052C0 {
public:
    Inner *obj;
    int pad1;
    int pad2;
    int flag;
    void func_109052C0(void);
};

void C_109052C0::func_109052C0(void) {
    if (flag != 0) {
        obj->D_109015E6();
    }
}
