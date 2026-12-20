/* 1 function from 0x10294850 to 0x10294864, found by Ghidra. */
#include "common.h"

struct C_10294850 {
    int unk0;
    int unk4;
    C_10294850* func_10294850(int a0, int a1);
};

C_10294850* C_10294850::func_10294850(int a0, int a1) {
    unk0 = a0;
    unk4 = a1;
    return this;
}
