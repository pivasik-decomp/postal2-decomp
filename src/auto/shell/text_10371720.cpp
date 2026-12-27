/* 1 function from 0x10371720 to 0x10371794, found by Ghidra. */
#include "common.h"

struct DotBits { unsigned int b0:1,b1:1,b2:1,b3:1; };
class UObject {public: __declspec(dllimport) UObject& operator=(const UObject&);};
struct FStringNoInit { __declspec(dllimport) FStringNoInit& operator=(const FStringNoInit&); };
void* __fastcall func_10371720(void* self,void*,const void* other) {
    *static_cast<UObject*>(self)=*static_cast<const UObject*>(other);
    char* dst=static_cast<char*>(self);
    const char* src=static_cast<const char*>(other);
    *reinterpret_cast<u32*>(dst+40)=*reinterpret_cast<const u32*>(src+40);
    reinterpret_cast<DotBits*>(dst+44)->b0=reinterpret_cast<const DotBits*>(src+44)->b0;
    *reinterpret_cast<u32*>(dst+48)=*reinterpret_cast<const u32*>(src+48);
    *reinterpret_cast<u32*>(dst+52)=*reinterpret_cast<const u32*>(src+52);
    *reinterpret_cast<u32*>(dst+56)=*reinterpret_cast<const u32*>(src+56);
    *reinterpret_cast<u32*>(dst+60)=*reinterpret_cast<const u32*>(src+60);
    *reinterpret_cast<FStringNoInit*>(dst+64)=*reinterpret_cast<const FStringNoInit*>(src+64);
    *reinterpret_cast<u32*>(dst+76)=*reinterpret_cast<const u32*>(src+76);
    reinterpret_cast<DotBits*>(dst+80)->b0=reinterpret_cast<const DotBits*>(src+80)->b0;
    *reinterpret_cast<u32*>(dst+84)=*reinterpret_cast<const u32*>(src+84);
    *reinterpret_cast<u32*>(dst+88)=*reinterpret_cast<const u32*>(src+88);
    *reinterpret_cast<u32*>(dst+92)=*reinterpret_cast<const u32*>(src+92);
    return self;
}
