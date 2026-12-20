/* 1 function from 0x11028750 to 0x11028762, found by Ghidra. */
#include "common.h"

extern int D_11051DA8;

class func_11028750 {
public:
    void *vtbl;
    void D_11001712(void);
    func_11028750(void);
};

func_11028750::func_11028750(void) {
    D_11001712();
    vtbl = &D_11051DA8;
}
