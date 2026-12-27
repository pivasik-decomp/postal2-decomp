/* 1 function from 0x102275D0 to 0x102275F1, found by Ghidra. */
#include "common.h"

extern int D_102C07B8;
struct S_1030B7D8 {
    void D_1020116D(int arg0, void *arg1);
};
extern S_1030B7D8 D_1030B7D8;

class C_102275D0 {
public:
    void *vtbl;
    C_102275D0(int arg0);
};

#pragma optimize("s", on)
C_102275D0::C_102275D0(int arg0) {
    vtbl = &D_102C07B8;
    D_1030B7D8.D_1020116D(arg0, this);
}
#pragma optimize("", on)
