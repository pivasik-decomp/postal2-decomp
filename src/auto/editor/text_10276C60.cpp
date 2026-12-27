/* 1 function from 0x10276C60 to 0x10276C87, found by Ghidra. */
#include "common.h"

class FArchive{public:virtual void Slot0()=0;virtual void Serialize(void*,int)=0;__declspec(dllimport) FArchive& ByteOrderSerialize(void*,int);};
enum EName{NAME_None=0}; enum EFindName{FNAME_Find=0,FNAME_Add=1}; class FName {public:int Index;__declspec(dllimport) FName();__declspec(dllimport) FName(EName);__declspec(dllimport) FName(const wchar_t*,EFindName);__declspec(dllimport) int operator==(const FName&) const;__declspec(dllimport) int operator!=(const FName&) const;__declspec(dllimport) int GetIndex() const;};
FArchive* __fastcall func_10276C60(FArchive* self,void*,const FName* value){int v=value->GetIndex();self->ByteOrderSerialize(&v,4);return self;}
