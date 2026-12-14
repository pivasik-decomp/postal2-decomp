/* 1 function from 0x102080D0 to 0x102080E5, found by Ghidra. */
#include "common.h"
struct C_10206F30 {
    void D_1020116D(int, int);
};


void func_102080D0(void) {
    extern int D_10309888;
    extern int D_102C8BA8;
    extern int D_1030B7D8;
    ((C_10206F30*)&D_1030B7D8)->D_1020116D((int)&D_102C8BA8, (int)&D_10309888);
}
