/* 1 function from 0x102081B0 to 0x102081C5, found by Ghidra. */
#include "common.h"
struct C_102081B0 {
    void D_1020116D(int, int);
};


void func_102081B0(void) {
    extern int D_10309998;
    extern int D_102BBE1C;
    extern int D_1030B7D8;
    ((C_102081B0*)&D_1030B7D8)->D_1020116D((int)&D_102BBE1C, (int)&D_10309998);
}
