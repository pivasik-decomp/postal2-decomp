/* 1 function from 0x11113D10 to 0x11113D6E, found by Ghidra. */
#include "common.h"

class UClass; class UPackage; class UStruct{public:__declspec(dllimport) int IsChildOf(const UStruct*) const;}; class FOutputDevice{};class FOutputDeviceError:public FOutputDevice{}; extern __declspec(dllimport) FOutputDeviceError* GError;
enum EName{NAME_None=0}; class FName {public:int Index;__declspec(dllimport) FName();__declspec(dllimport) FName(EName);__declspec(dllimport) int operator==(const FName&) const;};
class UObject{public:__declspec(dllimport) static UClass* StaticClass();__declspec(dllimport) static UPackage* GetTransientPackage();__declspec(dllimport) static UObject* StaticConstructObject(UClass*,UObject*,FName,unsigned long,UObject*,FOutputDevice*,int);};
class UClass:public UStruct{};class UPackage:public UObject{};
__declspec(dllimport) void appFailAssert(const char*,const char*,int);
class URenderDevice{public:__declspec(dllimport) static UClass* StaticClass();};
extern const char D_11122724[],D_111240C8[];
UObject* func_11113D10(UClass* kind,UObject* owner,FName name,unsigned long flags){if(!kind->IsChildOf(URenderDevice::StaticClass()))appFailAssert(D_111240C8,D_11122724,0x20e);if(owner==(UObject*)-1)owner=UObject::GetTransientPackage();return UObject::StaticConstructObject(kind,owner,name,flags,0,GError,0);}
