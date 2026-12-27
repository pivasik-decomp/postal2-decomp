/* 1 function from 0x10299300 to 0x1029935B, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern char D_102DB060[],D_102DB1B8[];struct FPoly{int v[82];__declspec(dllimport) void Reverse();};struct S{FPoly poly;int a,b;};void __fastcall func_10299300(S* self,void*,int x,FPoly* out){if(x!=self->a&&x!=self->b)appFailAssert(D_102DB1B8,D_102DB060,283);*out=self->poly;if(x==self->b)out->Reverse();}
