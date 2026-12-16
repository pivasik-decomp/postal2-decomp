/* 1 function from 0x10208150 to 0x10208165, found by Ghidra. */
#include "common.h"
struct C_10206F30 {
    void D_1020116D(int, int);
};

struct C_10208150 {
    void D_1020116D(int, int);
};


void func_10208150(void) {
    extern int D_103095E0;
    extern int D_102C8844;
    extern int D_1030B7D8;
    ((C_10206F30*)&D_1030B7D8)->D_1020116D((int)&D_102C8844, (int)&D_103095E0);
}
