/* 1 function from 0x102080F0 to 0x10208105, found by Ghidra. */
#include "common.h"
struct C_10206F30 {
    void D_1020116D(int, int);
};


void func_102080F0(void) {
    extern int D_10309910;
    extern int D_102C8C2C;
    extern int D_1030B7D8;
    ((C_10206F30*)&D_1030B7D8)->D_1020116D((int)&D_102C8C2C, (int)&D_10309910);
}
