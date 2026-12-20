/* 1 function from 0x11028340 to 0x11028352, found by Ghidra. */
#include "common.h"

extern int D_11052164;

class func_11028340 {
public:
    void *vtbl;
    void D_11001712(void);
    func_11028340(void);
};

func_11028340::func_11028340(void) {
    D_11001712();
    vtbl = &D_11052164;
}
