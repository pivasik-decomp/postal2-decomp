/* 1 function from 0x102080B0 to 0x102080C5, found by Ghidra. */
#include "common.h"
struct C_10206F30 {
    void D_1020116D(int, int);
};

struct C_102080B0 {
    void D_1020116D(int, int);
};


void func_102080B0(void) {
    extern int D_10309448;
    extern int D_102C86E4;
    extern int D_1030B7D8;
    ((C_10206F30*)&D_1030B7D8)->D_1020116D((int)&D_102C86E4, (int)&D_10309448);
}
