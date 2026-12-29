/* 1 function from 0x10021F70 to 0x10021F93, found by Ghidra. */
#include "common.h"

class UClass;class UObject;class UPackageMap;
extern "C" UObject* func_10021F70(UObject*,const wchar_t*,const wchar_t*,unsigned long,UPackageMap*);
class UObject{public:__declspec(dllimport) static UObject* StaticLoadObject(UClass*,UObject*,const wchar_t*,const wchar_t*,unsigned long,UPackageMap*);};
class UClass{private:__declspec(dllimport) static UClass PrivateStaticClass;friend UObject* func_10021F70(UObject*,const wchar_t*,const wchar_t*,unsigned long,UPackageMap*);};
extern "C" UObject* func_10021F70(UObject* outer,const wchar_t* name,const wchar_t* file,unsigned long flags,UPackageMap* map){return UObject::StaticLoadObject(&UClass::PrivateStaticClass,outer,name,file,flags,map);}
