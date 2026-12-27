/* 1 function from 0x10275C60 to 0x10275C7F, found by Ghidra. */
#include "common.h"

enum EName{NAME_None=0}; class FName {public:int Index;__declspec(dllimport) FName();__declspec(dllimport) FName(EName);__declspec(dllimport) int operator==(const FName&) const;};
inline void* operator new(unsigned int,void* p){return p;}
class FLabelEntry{public:__declspec(dllimport) FLabelEntry(FName,int);};
char* __fastcall func_10275C60(char* self,void*,FName name,int pos,int extra){__assume(self!=0);new(self) FLabelEntry(name,pos);*(int*)(self+8)=extra;return self;}
