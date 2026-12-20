/* 1 function from 0x10248010 to 0x10248031, found by Ghidra. */
#include "common.h"

extern int D_102C8B18;
struct S_D_1030B7D8 {
    void D_1020116D(int arg0, void *arg1);
};
extern S_D_1030B7D8 D_1030B7D8;

class func_10248010 {
public:
    void *vtbl;
    func_10248010(int arg0);
};

#pragma optimize("s", on)
func_10248010::func_10248010(int arg0) {
    vtbl = &D_102C8B18;
    D_1030B7D8.D_1020116D(arg0, this);
}
#pragma optimize("", on)
