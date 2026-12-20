/* 1 function from 0x1023D7D0 to 0x1023D7DF, found by Ghidra. */
#include "common.h"

struct S_func_1023D7D0_this {
    int *data;
    int *func_1023D7D0(int i);
};

int *S_func_1023D7D0_this::func_1023D7D0(int i) {
    return data + i;
}
