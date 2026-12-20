/* 1 function from 0x110288A0 to 0x110288B2, found by Ghidra. */
#include "common.h"

extern int D_1104BBA8;

class func_110288A0 {
public:
    void *vtbl;
    void D_11001712(void);
    func_110288A0(void);
};

func_110288A0::func_110288A0(void) {
    D_11001712();
    vtbl = &D_1104BBA8;
}
