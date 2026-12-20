/* 1 function from 0x102481C0 to 0x102481E1, found by Ghidra. */
#include "common.h"

extern int D_102C87B4;
struct S_D_1030B7D8 {
    void D_1020116D(int arg0, void *arg1);
};
extern S_D_1030B7D8 D_1030B7D8;

class func_102481C0 {
public:
    void *vtbl;
    func_102481C0(int arg0);
};

#pragma optimize("s", on)
func_102481C0::func_102481C0(int arg0) {
    vtbl = &D_102C87B4;
    D_1030B7D8.D_1020116D(arg0, this);
}
#pragma optimize("", on)
