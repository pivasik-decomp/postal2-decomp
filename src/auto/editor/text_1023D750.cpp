/* 1 function from 0x1023D750 to 0x1023D75F, found by Ghidra. */
#include "common.h"

struct S_func_1023D750_this {
    int *data;
    int *func_1023D750(int i);
};

int *S_func_1023D750_this::func_1023D750(int i) {
    return data + i;
}
