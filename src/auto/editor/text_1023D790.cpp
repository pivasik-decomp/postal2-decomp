/* 1 function from 0x1023D790 to 0x1023D7A2, found by Ghidra. */
#include "common.h"

struct Elem_1023D790 {
    u32 a, b, c;
};

struct C_1023D790 {
    Elem_1023D790 *data;
    Elem_1023D790 *func_1023D790(int i);
};

Elem_1023D790 *C_1023D790::func_1023D790(int i) {
    return i + data;
}
