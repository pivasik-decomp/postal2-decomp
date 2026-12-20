/* 1 function from 0x10248130 to 0x10248151, found by Ghidra. */
#include "common.h"

extern int D_102C8978;
struct S_D_1030B7D8 {
    void D_1020116D(int arg0, void *arg1);
};
extern S_D_1030B7D8 D_1030B7D8;

class func_10248130 {
public:
    void *vtbl;
    func_10248130(int arg0);
};

#pragma optimize("s", on)
func_10248130::func_10248130(int arg0) {
    vtbl = &D_102C8978;
    D_1030B7D8.D_1020116D(arg0, this);
}
#pragma optimize("", on)
