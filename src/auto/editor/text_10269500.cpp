/* 1 function from 0x10269500 to 0x10269512, found by Ghidra. */
#include "common.h"

struct Elem_10269500 {
    u32 a, b, c;
};

struct C_10269500 {
    Elem_10269500 *data;
    Elem_10269500 *func_10269500(int i);
};

Elem_10269500 *C_10269500::func_10269500(int i) {
    return i + data;
}
