/* 1 function from 0x10208070 to 0x10208085, found by Ghidra. */
#include "common.h"
struct C_10208070 {
    void D_1020116D(int, int);
};


void func_10208070(void) {
    extern int D_10309800;
    extern int D_102C7ED4;
    extern int D_1030B7D8;
    ((C_10208070*)&D_1030B7D8)->D_1020116D((int)&D_102C7ED4, (int)&D_10309800);
}
