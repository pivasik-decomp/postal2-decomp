/* 1 function from 0x110273A0 to 0x110273B2, found by Ghidra. */
#include "common.h"

extern int D_11053B08;

class func_110273A0 {
public:
    void *vtbl;
    void D_110019CE(void);
    func_110273A0(void);
};

func_110273A0::func_110273A0(void) {
    D_110019CE();
    vtbl = &D_11053B08;
}
