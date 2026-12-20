/* 1 function from 0x110276D0 to 0x110276E2, found by Ghidra. */
#include "common.h"

extern int D_110523E4;

class func_110276D0 {
public:
    void *vtbl;
    void D_110015D7(void);
    func_110276D0(void);
};

func_110276D0::func_110276D0(void) {
    D_110015D7();
    vtbl = &D_110523E4;
}
