/* 1 function from 0x10299F20 to 0x10299F87, found by Ghidra. */
#include "common.h"

struct BitArray{char pad[0x28];unsigned* words;unsigned unused[2],bitCount,side;void D_1020255E(unsigned,int);};extern char D_102DB060[],D_102DB070[],D_102DB13C[];__declspec(dllimport) void appFailAssert(const char*,const char*,int);void __fastcall func_10299F20(BitArray* self,void*,unsigned bit,int set){if(bit>=self->bitCount)appFailAssert(D_102DB070,D_102DB060,0x3f);if(set)self->words[bit>>5]|=(1u<<(bit&31));else self->words[bit>>5]&=~(1u<<(bit&31));}
