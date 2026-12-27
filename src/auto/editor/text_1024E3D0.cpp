/* 1 function from 0x1024E3D0 to 0x1024E406, found by Ghidra. */
#include "common.h"

enum EName{NAME_None=0}; enum EFindName{FNAME_Find=0,FNAME_Add=1}; class FName {public:int Index;__declspec(dllimport) FName();__declspec(dllimport) FName(EName);__declspec(dllimport) FName(const wchar_t*,EFindName);__declspec(dllimport) int operator==(const FName&) const;__declspec(dllimport) int operator!=(const FName&) const;__declspec(dllimport) int GetIndex() const;};
extern "C" void D_10201E4C();
void __fastcall func_1024E3D0(char* self,void*,FName arg){FName none(NAME_None);if(arg!=none)reinterpret_cast<void (__thiscall*)(void*,const FName*)>(&D_10201E4C)(self+4,&arg);}
