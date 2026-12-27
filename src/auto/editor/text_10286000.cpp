/* 1 function from 0x10286000 to 0x10286050, found by Ghidra. */
#include "common.h"

enum EName{NAME_None=0}; enum EFindName{FNAME_Find=0,FNAME_Add=1}; class FName {public:int Index;__declspec(dllimport) FName();__declspec(dllimport) FName(EName);__declspec(dllimport) FName(const wchar_t*,EFindName);__declspec(dllimport) int operator==(const FName&) const;__declspec(dllimport) int operator!=(const FName&) const;__declspec(dllimport) int GetIndex() const;};
class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) void Empty(int,int);__declspec(dllimport) int Add(int,int);};
int __fastcall func_10286000(FArray* self,void*,const FName* key,int* index){*index=0;while(*index<self->ArrayNum){if(((FName*)self->Data)[*index]==*key)return 1;++*index;}return 0;}
