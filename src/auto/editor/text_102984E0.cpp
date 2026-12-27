/* 1 function from 0x102984E0 to 0x10298535, found by Ghidra. */
#include "common.h"

struct A{virtual void x();virtual void Serialize(void*,int);};void func_102984E0(A* ar,unsigned char prefix,int n){unsigned char high;if(n<=63){high=(unsigned char)(prefix+n);ar->Serialize(&high,1);}else{unsigned char low=(unsigned char)n;high=(unsigned char)(prefix+(n>>8)+64);ar->Serialize(&high,1);ar->Serialize(&low,1);}}
