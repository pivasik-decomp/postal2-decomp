/* 1 function from 0x1024E120 to 0x1024E132, found by Ghidra. */
#include "common.h"

struct Elem_1024E120 {
    u32 a, b, c;
};

struct C_1024E120 {
    Elem_1024E120 *data;
    Elem_1024E120 *func_1024E120(int i);
};

Elem_1024E120 *C_1024E120::func_1024E120(int i) {
    return i + data;
}
