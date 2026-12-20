/* 1 function from 0x10230190 to 0x102301B1, found by Ghidra. */
#include "common.h"

extern int D_102C2060;
struct S_D_1030B7D8 {
    void D_1020116D(int arg0, void *arg1);
};
extern S_D_1030B7D8 D_1030B7D8;

class func_10230190 {
public:
    void *vtbl;
    func_10230190(int arg0);
};

#pragma optimize("s", on)
func_10230190::func_10230190(int arg0) {
    vtbl = &D_102C2060;
    D_1030B7D8.D_1020116D(arg0, this);
}
#pragma optimize("", on)
