/* 1 function from 0x10289E00 to 0x10289E61, found by Ghidra. */
#include "common.h"

enum EName{NAME_None=0}; class FName {public:int Index;__declspec(dllimport) FName();__declspec(dllimport) FName(EName);__declspec(dllimport) int operator==(const FName&) const;};
struct P{u32 a,b,c,d,e;};
void __fastcall func_10289E00(char* self,void*,u32 kind){P p={kind,1,0,0,0};*(int*)(self+0x14)=0;*(P*)self=p;FName name(NAME_None);*(int*)(self+0x18)=name.Index;*(int*)(self+0x1c)=0;*(int*)(self+0x20)=0;}
