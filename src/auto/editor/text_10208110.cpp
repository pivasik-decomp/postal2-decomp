/* 1 function from 0x10208110 to 0x10208125, found by Ghidra. */
#include "common.h"
struct C_10208110 {
    void D_1020116D(int, int);
};


void func_10208110(void) {
    extern int D_10309668;
    extern int D_102C88DC;
    extern int D_1030B7D8;
    ((C_10208110*)&D_1030B7D8)->D_1020116D((int)&D_102C88DC, (int)&D_10309668);
}
