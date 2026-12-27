/* 1 function from 0x10265C30 to 0x10265C7A, found by Ghidra. */
#include "common.h"

class UObject {public: __declspec(dllimport) UObject& operator=(const UObject&);};
class FString { public: __declspec(dllimport) FString& operator=(const FString&); };
extern "C" void D_1020253B();
void* __fastcall func_10265C30(void* self,void*,const void* other) {
    *static_cast<UObject*>(self)=*static_cast<const UObject*>(other);
    char* dst=static_cast<char*>(self);
    const char* src=static_cast<const char*>(other);
    reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_1020253B)(dst+40,src+40);
    *reinterpret_cast<u32*>(dst+52)=*reinterpret_cast<const u32*>(src+52);
    *reinterpret_cast<FString*>(dst+56)=*reinterpret_cast<const FString*>(src+56);
    *reinterpret_cast<u32*>(dst+68)=*reinterpret_cast<const u32*>(src+68);
    *reinterpret_cast<u32*>(dst+72)=*reinterpret_cast<const u32*>(src+72);
    *reinterpret_cast<u32*>(dst+76)=*reinterpret_cast<const u32*>(src+76);
    return self;
}
