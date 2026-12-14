/* 1 function from 0x10206F50 to 0x10206F65, found by Ghidra. */
#include "common.h"
struct C_10206F50 {
    void D_1020116D(int, int);
};


void func_10206F50(void) {
    extern int D_10309138;
    extern int D_102C206C;
    extern int D_1030B7D8;
    ((C_10206F50*)&D_1030B7D8)->D_1020116D((int)&D_102C206C, (int)&D_10309138);
}
