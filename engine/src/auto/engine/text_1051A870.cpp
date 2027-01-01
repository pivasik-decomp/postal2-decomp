/* 3 functions from 0x1051A870 to 0x1051AF66, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 5 (0x1051AF00) ---
namespace repack_1051AF00 {
struct Sub {
    char pad[0x278];
    unsigned int b0 : 1; unsigned int b1 : 1; unsigned int b2 : 1;
    unsigned int b3 : 1; unsigned int b4 : 1; unsigned int b5 : 1;
};
struct Obj {
    char pad[0x268];
    Sub* S;
    unsigned int f0 : 10;
    unsigned int f10 : 1; unsigned int f11 : 1; unsigned int f12 : 1;
    unsigned int f13 : 1; unsigned int f14 : 1;
    int func_1051AF00();
};
int Obj::func_1051AF00() { int r = S->b0 * 8 + f14; r = r * 2 + S->b5 + 8; r = r * 2 + S->b4; r = r * 2 + f10; r = r * 2 + f12; r = r * 2 + f13; r = r * 2 + f11; return r; }
}
