/* 1 function from 0x10206F70 to 0x10206F85, found by Ghidra. */
#include "common.h"
struct C_10206F70 {
    void D_1020116D(int, int);
};


void func_10206F70(void) {
    extern int D_103091C0;
    extern int D_102C0814;
    extern int D_1030B7D8;
    ((C_10206F70*)&D_1030B7D8)->D_1020116D((int)&D_102C0814, (int)&D_103091C0);
}
