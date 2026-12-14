/* 1 function from 0x10206F30 to 0x10206F45, found by Ghidra. */
#include "common.h"
struct C_10206F30 {
    void D_1020116D(int, int);
};


void func_10206F30(void) {
    extern int D_10309090;
    extern int D_102C07C4;
    extern int D_1030B7D8;
    ((C_10206F30*)&D_1030B7D8)->D_1020116D((int)&D_102C07C4, (int)&D_10309090);
}
