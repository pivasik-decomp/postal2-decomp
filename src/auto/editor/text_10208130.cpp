/* 1 function from 0x10208130 to 0x10208145, found by Ghidra. */
#include "common.h"
struct C_10208130 {
    void D_1020116D(int, int);
};


void func_10208130(void) {
    extern int D_103096F0;
    extern int D_102C8984;
    extern int D_1030B7D8;
    ((C_10208130*)&D_1030B7D8)->D_1020116D((int)&D_102C8984, (int)&D_103096F0);
}
