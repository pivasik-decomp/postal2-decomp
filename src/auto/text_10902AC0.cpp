/* 1 function from 0x10902AC0 to 0x10902AE9, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
class UClass;class UPackageMap;class UObject{public:__declspec(dllimport) static UClass* StaticLoadClass(UClass*,UObject*,const wchar_t*,const wchar_t*,unsigned long,UPackageMap*);};class URenderDevice{public:__declspec(dllimport) static UClass* StaticClass();};
extern "C" UClass* func_10902AC0(UObject* a,const wchar_t* b,const wchar_t* c,unsigned long d,UPackageMap* e){return UObject::StaticLoadClass(URenderDevice::StaticClass(),a,b,c,d,e);}
#pragma optimize("",on)
