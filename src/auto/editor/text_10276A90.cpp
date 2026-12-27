/* 1 function from 0x10276A90 to 0x10276ACE, found by Ghidra. */
#include "common.h"

class UObject {public: __declspec(dllimport) UObject& operator=(const UObject&);};
class FString { public: __declspec(dllimport) FString& operator=(const FString&); };
extern "C" void D_10202897();
void* __fastcall func_10276A90(void* self,void*,const void* other) {
    *static_cast<UObject*>(self)=*static_cast<const UObject*>(other);
    char* dst=static_cast<char*>(self);
    const char* src=static_cast<const char*>(other);
    *reinterpret_cast<u32*>(dst+40)=*reinterpret_cast<const u32*>(src+40);
    *reinterpret_cast<FString*>(dst+44)=*reinterpret_cast<const FString*>(src+44);
    *reinterpret_cast<u32*>(dst+56)=*reinterpret_cast<const u32*>(src+56);
    reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_10202897)(dst+60,src+60);
    return self;
}
