/* 1 function from 0x110271E0 to 0x110271F2, found by Ghidra. */
#include "common.h"

extern int D_11052AC4;

class func_110271E0 {
public:
    void *vtbl;
    void D_110015D7(void);
    func_110271E0(void);
};

func_110271E0::func_110271E0(void) {
    D_110015D7();
    vtbl = &D_11052AC4;
}
