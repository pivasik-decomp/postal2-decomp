/* 1 function from 0x10248160 to 0x10248181, found by Ghidra. */
#include "common.h"

extern int D_102C8838;
struct S_D_1030B7D8 {
    void D_1020116D(int arg0, void *arg1);
};
extern S_D_1030B7D8 D_1030B7D8;

class func_10248160 {
public:
    void *vtbl;
    func_10248160(int arg0);
};

#pragma optimize("s", on)
func_10248160::func_10248160(int arg0) {
    vtbl = &D_102C8838;
    D_1030B7D8.D_1020116D(arg0, this);
}
#pragma optimize("", on)
