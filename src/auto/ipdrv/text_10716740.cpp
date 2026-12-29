/* 1 function from 0x10716740 to 0x10716769, found by Ghidra. */
#include "common.h"

union U_10716740 {
    unsigned int u;
    unsigned char b[4];
};

extern "C" void __cdecl func_10716740(U_10716740 v, unsigned char* a, unsigned char* b, unsigned char* c, unsigned char* d) {
    *a = v.b[0];
    *b = v.b[1];
    *c = v.b[2];
    *d = v.b[3];
}
