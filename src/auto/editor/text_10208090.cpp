/* 1 function from 0x10208090 to 0x102080A5, found by Ghidra. */
#include "common.h"
struct C_10206F30 {
    void D_1020116D(int, int);
};

struct C_10208090 {
    void D_1020116D(int, int);
};


void func_10208090(void) {
    extern int D_10309778;
    extern int D_102C8A2C;
    extern int D_1030B7D8;
    ((C_10206F30*)&D_1030B7D8)->D_1020116D((int)&D_102C8A2C, (int)&D_10309778);
}
