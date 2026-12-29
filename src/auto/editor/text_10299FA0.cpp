/* 1 function from 0x10299FA0 to 0x1029A00A, found by Ghidra. */
#include "common.h"

struct BitArray {
    char pad[0x28];
    unsigned* words;
    unsigned unused[2];
    unsigned bitCount;
    unsigned side;
    void D_1020255E(unsigned, int);
};

extern char D_102DB060[], D_102DB13C[];
__declspec(dllimport) void appFailAssert(const char*, const char*, int);

void __fastcall func_10299FA0(BitArray* self, void*, unsigned i, unsigned j, int val) {
    if (i >= self->side || j >= self->side) {
        appFailAssert(D_102DB13C, D_102DB060, 0x67);
    }
    unsigned k = i <= j ? ((j + 1) * j >> 1) + i : ((i + 1) * i >> 1) + j;
    self->D_1020255E(k, val);
}
