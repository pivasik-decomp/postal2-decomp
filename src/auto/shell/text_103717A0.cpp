/* 1 function from 0x103717A0 to 0x103717EF, found by Ghidra. */
#include "common.h"

struct DotBits { unsigned int b0:1,b1:1,b2:1,b3:1; };
class UObject {public: __declspec(dllimport) UObject& operator=(const UObject&);};
void* __fastcall func_103717A0(void* self,void*,const void* other) {
    *static_cast<UObject*>(self)=*static_cast<const UObject*>(other);
    char* dst=static_cast<char*>(self);
    const char* src=static_cast<const char*>(other);
    *reinterpret_cast<u32*>(dst+40)=*reinterpret_cast<const u32*>(src+40);
    reinterpret_cast<DotBits*>(dst+44)->b0=reinterpret_cast<const DotBits*>(src+44)->b0;
    *reinterpret_cast<u32*>(dst+48)=*reinterpret_cast<const u32*>(src+48);
    *reinterpret_cast<u32*>(dst+52)=*reinterpret_cast<const u32*>(src+52);
    *reinterpret_cast<u32*>(dst+56)=*reinterpret_cast<const u32*>(src+56);
    *reinterpret_cast<u32*>(dst+60)=*reinterpret_cast<const u32*>(src+60);
    *reinterpret_cast<u32*>(dst+64)=*reinterpret_cast<const u32*>(src+64);
    dst[0x44]=src[0x44];
    return self;
}
