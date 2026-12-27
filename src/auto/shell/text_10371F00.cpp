/* 1 function from 0x10371F00 to 0x10371F64, found by Ghidra. */
#include "common.h"

enum EName{NAME_None=0}; class FName {public:int Index;__declspec(dllimport) FName();__declspec(dllimport) FName(EName);__declspec(dllimport) int operator==(const FName&) const;};
__declspec(dllimport) void appFailAssert(const char*,const char*,int);
class UClass;class UObject;class UPackage;class FOutputDevice{};class FOutputDeviceError:public FOutputDevice{};extern __declspec(dllimport) FOutputDeviceError* GError;class UClass {public:char pad[0x28];UClass* super;};class UFinalBlend{__declspec(dllimport) static UClass PrivateStaticClass; public: static __forceinline UClass* StaticClass(){return &PrivateStaticClass;}};class UObject{public:__declspec(dllimport) static UPackage* GetTransientPackage();__declspec(dllimport) static UObject* StaticConstructObject(UClass*,UObject*,FName,unsigned long,UObject*,FOutputDevice*,int);};class UPackage:public UObject{};extern const char D_1037F658[],D_1037F738[];
UObject* func_10371F00(UClass* kind,UObject* owner,FName nm,unsigned long flags){UClass* k=kind;while(k){if(k==UFinalBlend::StaticClass())goto found;k=k->super;}appFailAssert(D_1037F738,D_1037F658,0x20e);found:if(owner==(UObject*)-1)owner=UObject::GetTransientPackage();return UObject::StaticConstructObject(kind,owner,nm,flags,0,GError,0);}
