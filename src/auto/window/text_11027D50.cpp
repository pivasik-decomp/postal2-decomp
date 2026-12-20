/* 1 function from 0x11027D50 to 0x11027D62, found by Ghidra. */
#include "common.h"

extern int D_1104DCD0;

class func_11027D50 {
public:
    void *vtbl;
    void D_110015D7(void);
    func_11027D50(void);
};

func_11027D50::func_11027D50(void) {
    D_110015D7();
    vtbl = &D_1104DCD0;
}
