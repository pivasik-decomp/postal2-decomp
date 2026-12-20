/* 1 function from 0x1102B900 to 0x1102B912, found by Ghidra. */
#include "common.h"

extern int D_1104D468;

class func_1102B900 {
public:
    void *vtbl;
    void D_110012DA(void);
    func_1102B900(void);
};

func_1102B900::func_1102B900(void) {
    D_110012DA();
    vtbl = &D_1104D468;
}
