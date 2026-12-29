/* 1 function from 0x10902BA0 to 0x10902BC5, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
class UClass{public:__declspec(dllimport) static UClass* StaticClass();};class UObject;__declspec(dllimport) int ParseObject(const wchar_t*,const wchar_t*,UClass*,UObject*&,UObject*);extern "C" int func_10902BA0(const wchar_t* line,const wchar_t* key,UObject*& result,UObject* scope){return ParseObject(line,key,UClass::StaticClass(),result,scope);}
#pragma optimize("",on)
