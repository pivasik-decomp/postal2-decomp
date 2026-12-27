/* 1 function from 0x102951B0 to 0x102951DB, found by Ghidra. */
#include "common.h"

class UObject {public: __declspec(dllimport) UObject& operator=(const UObject&);};
extern "C" void D_102029B4();
void* __fastcall func_102951B0(void* self,void*,const void* other) {
    *static_cast<UObject*>(self)=*static_cast<const UObject*>(other);
    char* dst=static_cast<char*>(self);
    const char* src=static_cast<const char*>(other);
    reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_102029B4)(dst+40,src+40);
    *reinterpret_cast<u32*>(dst+52)=*reinterpret_cast<const u32*>(src+52);
    return self;
}
