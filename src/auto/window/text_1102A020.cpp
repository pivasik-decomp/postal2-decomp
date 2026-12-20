/* 1 function from 0x1102A020 to 0x1102A032, found by Ghidra. */
#include "common.h"

extern int D_11052BFC;

class func_1102A020 {
public:
    void *vtbl;
    void D_11001712(void);
    func_1102A020(void);
};

func_1102A020::func_1102A020(void) {
    D_11001712();
    vtbl = &D_11052BFC;
}
