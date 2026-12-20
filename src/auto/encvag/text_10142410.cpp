/* 8 functions from 0x10142410 to 0x101426F6, found by Ghidra. */
#include "common.h"

extern int D_1015FE98;
extern int D_1015FE9C;
extern "C" void func_101451B0(void);
extern "C" void func_101451F0(int);
extern void (__stdcall *D_1015A6CC)(u32);
void func_10142630(int status) {
    if (D_1015FE98 == 1 || (D_1015FE98 == 0 && D_1015FE9C == 1)) {
        func_101451B0();
    }
    func_101451F0(status);
    D_1015A6CC(0xff);
    __assume(0);
}
