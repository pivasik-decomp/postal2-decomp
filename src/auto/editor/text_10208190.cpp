/* 1 function from 0x10208190 to 0x102081A5, found by Ghidra. */
#include "common.h"
struct C_10206F30 {
    void D_1020116D(int, int);
};


void func_10208190(void) {
    extern int D_10309558;
    extern int D_102C87C0;
    extern int D_1030B7D8;
    ((C_10206F30*)&D_1030B7D8)->D_1020116D((int)&D_102C87C0, (int)&D_10309558);
}
