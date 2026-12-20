/* 1 function from 0x11113910 to 0x11113922, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
struct Elem_11113910 {
    u32 a, b, c;
};

struct C_11113910 {
    Elem_11113910 *data;
    Elem_11113910 *func_11113910(int i);
};

Elem_11113910 *C_11113910::func_11113910(int i) {
    return i + data;
}
