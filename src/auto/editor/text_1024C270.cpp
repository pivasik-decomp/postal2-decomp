/* 1 function from 0x1024C270 to 0x1024C2CE, found by Ghidra. */
#include "common.h"

class UClass; class UPackage; class UStruct{public:__declspec(dllimport) int IsChildOf(const UStruct*) const;}; class FOutputDevice{};class FOutputDeviceError:public FOutputDevice{}; extern __declspec(dllimport) FOutputDeviceError* GError;
enum EName{NAME_None=0}; class FName {public:int Index;__declspec(dllimport) FName();__declspec(dllimport) FName(EName);__declspec(dllimport) int operator==(const FName&) const;};
class UObject{public:__declspec(dllimport) static UClass* StaticClass();__declspec(dllimport) static UPackage* GetTransientPackage();__declspec(dllimport) static UObject* StaticConstructObject(UClass*,UObject*,FName,unsigned long,UObject*,FOutputDevice*,int);};
class UClass:public UStruct{};class UPackage:public UObject{};
__declspec(dllimport) void appFailAssert(const char*,const char*,int);
class UAnimNotify_Script{public:__declspec(dllimport) static UClass* StaticClass();};
extern const char D_102BDAD0[],D_102BDFA0[];
UObject* func_1024C270(UClass* kind,UObject* owner,FName name,unsigned long flags){if(!kind->IsChildOf(UAnimNotify_Script::StaticClass()))appFailAssert(D_102BDFA0,D_102BDAD0,0x20e);if(owner==(UObject*)-1)owner=UObject::GetTransientPackage();return UObject::StaticConstructObject(kind,owner,name,flags,0,GError,0);}
