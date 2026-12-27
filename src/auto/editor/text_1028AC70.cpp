/* 1 function from 0x1028AC70 to 0x1028AC99, found by Ghidra. */
#include "common.h"

enum EName{NAME_None=0}; enum EFindName{FNAME_Find=0,FNAME_Add=1}; class FName {public:int Index;__declspec(dllimport) FName();__declspec(dllimport) FName(EName);__declspec(dllimport) FName(const wchar_t*,EFindName);__declspec(dllimport) int operator==(const FName&) const;__declspec(dllimport) int operator!=(const FName&) const;__declspec(dllimport) int GetIndex() const;};
int __fastcall func_1028AC70(char* self,void*,FName name){return *(int*)(self+0x14)==1&&*(FName*)(self+0x18)==name;}
