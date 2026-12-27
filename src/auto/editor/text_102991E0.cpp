/* 1 function from 0x102991E0 to 0x10299278, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern char D_102DB060[],D_102DB13C[],D_102DB070[];int __fastcall func_102991E0(char* self,void*,unsigned i,unsigned j){if(i>=*(unsigned*)(self+0x38)||j>=*(unsigned*)(self+0x38))appFailAssert(D_102DB13C,D_102DB060,0x62);unsigned k=i<=j?((j+1)*j>>1)+i:((i+1)*i>>1)+j;if(k>=*(unsigned*)(self+0x34))appFailAssert(D_102DB070,D_102DB060,0x3a);return (*(unsigned**)(self+0x28))[k>>5]&(1u<<(k&31))?1:0;}
