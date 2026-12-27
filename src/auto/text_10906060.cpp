/* 1 function from 0x10906060 to 0x10906072, found by Ghidra. */
#include "common.h"

struct Elem_10906060 {
    u32 a, b, c;
};

struct C_10906060 {
    Elem_10906060 *data;
    Elem_10906060 *func_10906060(int i);
};

Elem_10906060 *C_10906060::func_10906060(int i) {
    return i + data;
}
