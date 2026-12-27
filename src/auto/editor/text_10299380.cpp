/* 1 function from 0x10299380 to 0x102993DB, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern char D_102DB060[],D_102DB1B8[];struct FPoly{int v[82];__declspec(dllimport) void Reverse();};struct S{FPoly poly;int a,b;};void __fastcall func_10299380(S* self,void*,int x,FPoly* out){if(x!=self->a&&x!=self->b)appFailAssert(D_102DB1B8,D_102DB060,275);*out=self->poly;if(x==self->a)out->Reverse();}
