/* 1 function from 0x11028840 to 0x11028852, found by Ghidra. */
#include "common.h"

extern int D_11053C58;

class func_11028840 {
public:
    void *vtbl;
    void D_110019CE(void);
    func_11028840(void);
};

func_11028840::func_11028840(void) {
    D_110019CE();
    vtbl = &D_11053C58;
}
