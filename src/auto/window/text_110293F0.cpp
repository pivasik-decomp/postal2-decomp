/* 1 function from 0x110293F0 to 0x11029402, found by Ghidra. */
#include "common.h"

extern int D_11053898;

class func_110293F0 {
public:
    void *vtbl;
    void D_11001712(void);
    func_110293F0(void);
};

func_110293F0::func_110293F0(void) {
    D_11001712();
    vtbl = &D_11053898;
}
