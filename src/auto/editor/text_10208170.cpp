/* 1 function from 0x10208170 to 0x10208185, found by Ghidra. */
#include "common.h"
struct C_10206F30 {
    void D_1020116D(int, int);
};


void func_10208170(void) {
    extern int D_103094D0;
    extern int D_102BBE30;
    extern int D_1030B7D8;
    ((C_10206F30*)&D_1030B7D8)->D_1020116D((int)&D_102BBE30, (int)&D_103094D0);
}
