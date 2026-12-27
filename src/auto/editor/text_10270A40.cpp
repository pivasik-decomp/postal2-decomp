/* 1 function from 0x10270A40 to 0x10270A82, found by Ghidra. */
#include "common.h"

class FOutputDevice{public:__declspec(dllimport) void Logf(const wchar_t*,...);};
extern __declspec(dllimport) FOutputDevice* GLog;extern const wchar_t D_102D0830[];
int __fastcall func_10270A40(int* self,void*,int v){if(v==self[1])return 0;if(v==self[2])return 1;if(v==self[3])return 2;GLog->Logf(D_102D0830);return 0;}
