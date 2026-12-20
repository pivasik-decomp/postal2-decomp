/* 1 function from 0x1102AE10 to 0x1102AE22, found by Ghidra. */
#include "common.h"

extern int D_1104BCD4;

class func_1102AE10 {
public:
    void *vtbl;
    void D_11001712(void);
    func_1102AE10(void);
};

func_1102AE10::func_1102AE10(void) {
    D_11001712();
    vtbl = &D_1104BCD4;
}
